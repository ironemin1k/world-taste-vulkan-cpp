# Vulkan/C++ system recipes

These are implementation patterns, not code that assumes a scene graph or frame graph. Keep project naming and resource ownership conventions.

## Render setup

- Vulkan 1.2 or the project's supported baseline
- sRGB final and sampled formats for albedo
- UNORM for normal maps only if the asset convention requires it
- final pass resolution: always full device resolution
- MSAA for geometry and a separate resolve pass
- ACES or the selected project tone mapper once
- final pipeline: tone mapping -> resolve -> no additional painterly post effects
- bloom only for emissive objects and real light sources
- keep PBR material parameters in linear or sRGB according to the asset pipeline

## Shared sun

Use one data structure for all lighting:

```cpp
struct SunLight {
    glm::vec3 direction_world;
    glm::vec3 color_linear;
    float intensity;
};
```

Derive sky, directional light, shadow direction, fog color and glint direction from this structure. Keep shadow matrices centered around the active player or hero area. Move cascades with camera origin; do not leave a fixed huge shadow box.

## Sky

- Prefer a GPU sky LUT or atmospheric shader over a flat color.
- Blend horizon, zenith and ground colors by direction.
- Use the selected sun elevation and azimuth to place the disk and directional vector.
- Fog thickness must vary by altitude and distance when the direction specifies valleys or haze.
- Do not brighten a dark scene globally with a strong ambient light.

## Terrain

Build large forms before high-frequency detail:

1. Height field or clipmap with controlled world units
2. vertex normals and sampled ground normals
3. height/slope-based surface albedo
4. detail texture for near camera, blended by world position
5. authored paths, riverbeds and hero-view shaping

Placement code must call the same height function used by the terrain mesh. Reject or snap objects if slope exceeds their allowed angle.

## Shadows

- Match cascade split points to the frame and camera distance.
- Use the smallest practical camera frustum per cascade.
- Apply normal offsets and bias, but test low-angle sun separately.
- Do not add black outlines to foliage to hide alpha or normal issues.

## Fog

For a layered valley, pass a height term to the fog shader:

```glsl
float altitudeFog = smoothstep(groundHeight, groundHeight + 80.0, height);
```

Scale density to the world size. Distance fog should converge distant terrain toward the horizon and sky, not turn it uniformly gray.

## Water

Use depth, sky frespnel, sun glint and a camera-dependent normal:

- shallow water: more transmission and brighter
- deep water: darker and less transmission
- shore: foam where depth approaches zero
- mirror lake: planar reflection with slight normal distortion
- moving water: sum directions instead of a single sinusoid

Keep grass, props and collision surfaces above or below the water level deliberately.

## Ground cover

- Instance grass or ground meshes only where terrain height and slope pass filters.
- Root color should match the nearby ground color.
- Leave natural breaks around roads and buildings.
- Avoid one uniform green: vary hue, albedo and roughness.
- Cull distant instances with distance bands instead of obvious dither fades.

## PBR and textures

- Base albedo is a palette and should not contain lighting.
- Roughness distinguishes wet, dry and dusty surfaces.
- Never reuse one tiny albedo texture over the entire ground plane.
- Validate UV scale, normal orientation, mipmaps and image compression.
- Preserve sRGB for albedo and linear storage for data maps.

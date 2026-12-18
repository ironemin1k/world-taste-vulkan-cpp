# Capture and visual check contract

The app should implement fixed, reproducible captures. A browser hook is not required.

## Camera contract

```cpp
struct WorldTasteCamera {
    const char* name;
    glm::vec3 position;
    glm::vec3 target;
    float fov_degrees;
};
```

Use `examples/camera_contract.h` for the header-only contract.

## Required views

- `hero`: the remembered screenshot
- `wide`: composition and scale
- `ground`: detail within several meters of the camera
- `away`: view away from the sun
- `motion`: subject framed for slow-motion capture

Do not set absolute eye heights where terrain varies. Compute `y = terrainHeight(x,z) + eyeHeight`.

## Deterministic capture mode

- Resolution: at least `1920x1080` for the final hero check
- Disable HUD and debug geometry
- Disable camera shake and procedural player camera drift
- Wait for shaders, textures and descriptor updates
- Freeze real time unless motion capture is active
- Release the capture after GPU synchronization
- Store HDR and tone-mapped outputs when diagnostics need both

At 0.25x motion, either scale animation/delta time or advance two frames at a reduced fixed timestep. Do not merely lower recorded FPS.

## Report

Write `report.json` with:

```json
{
  "run": "run-...",
  "mustFix": [],
  "lookAt": [],
  "shots": [],
  "references": [],
  "softwareRenderer": false,
  "resolution": [1920, 1080]
}
```

## Automatic checks

Flag must-fix conditions for:

- no final image or all pixels approximately equal
- camera under terrain or no ground in the lower frame
- resource load or uncaught application errors
- image resolution below display resolution
- dead or unchanging motion strip
- visibility or synchronization failure

Flag look-at conditions for:

- mean brightness or contrast far outside references
- uniform foliage color
- oversaturation
- canvas or capture below requested resolution
- shadow direction disagreement
- far geometry as crisp and saturated as near geometry

The numbers catch broken renders; human or critic comparison catches scale, placement, plastic surfaces and fake light.

# world-taste-vulkan-cpp
Vulkan/C++ adaptation of world-taste: art-direction, reference-based scene building, and visual verification guidance.
# world-taste Vulkan/C++

An agent skill for building and verifying 3D worlds in Vulkan/C++. It adapts the visual direction, reference, build-order and critic process of [world-taste](https://github.com/StarKnightt/world-taste) for native C++ projects.

This repository is for agents and developers using Vulkan directly or with a thin engine wrapper. It does not depend on Three.js or a browser runtime.

## Install

Copy `skills/world-taste-vulkan/` into an Agent Skills-compatible skills directory, or point your agent at this repository.

## Core workflow

1. Declare the world, time, hero shot, direction and visual dials.
2. Choose one art direction and collect real reference images per fixed camera.
3. Build in order: terrain, sky/light, water, ground cover, foliage/rocks, props, characters, audio, polish.
4. Capture fixed cameras from the native app or frame graph.
5. Compare the captures against references and fix failures in rounds.

## C++ integration

The repository includes:

- `skills/world-taste-vulkan/SKILL.md`: the agent process.
- `references/art-directions.md`: Vulkan/C++ lighting and palette starting values.
- `references/systems.md`: implementation patterns for terrain, sky, fog, shadows and water.
- `references/check.md`: native capture and visual verification contract.
- `examples/camera_contract.h`: fixed-camera and capture contract for C++ applications.

## Reference check

Use fixed cameras and store shots under `.world-check/run-*/shots/`. The visual checker should compare each capture against `refs/<camera>/`.

This package does not ship a complete Vulkan renderer or reference images. Rendering APIs, scene graph, asset format and engine wrapper remain project-specific.

## Example declaration

```text
WORLD:      misty pine valley with a walkable river
TIME:       sunrise, light fog
HERO SHOT:  ground-level view through pine foreground toward a lit ridge
DIRECTION:  misty-pine-valley-sunrise
CAMERA:     ground level
DIALS:      REALISM 8 · DENSITY 7 · LIFE 6
```

## License

MIT

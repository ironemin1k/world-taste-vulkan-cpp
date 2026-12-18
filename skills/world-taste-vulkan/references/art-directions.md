# Vulkan/C++ art directions

Each direction supplies starting values for one render. Directions are starting points, not suggestions to blend.

Sun azimuth convention: 0° north, 90° east, 180° south, 270° west.

## misty-pine-valley-sunrise

- Sun elevation: 4°
- Azimuth: 110°
- Sun RGB: `(1.00, 0.82, 0.63)`
- Sky zenith: `(0.42, 0.55, 0.70)`
- Ground fill: `(0.18, 0.22, 0.16)`
- Fog: `(0.67, 0.74, 0.76)`, layered thickness near the valley floor
- Exposure: 0.90
- Palette: blue-green pine, grey mist, pale gold rim light
- Signature: each ridge is lighter than the ridge directly in front
- Search: `foggy pine valley sunrise`, `Pacific Northwest morning mist`
- Kills: uniform fog, dark pines without rim light

## golden-hour-coast

- Sun elevation: 6°
- Azimuth: 260°
- Sun RGB: `(1.00, 0.75, 0.48)`
- Sky zenith: `(0.37, 0.55, 0.82)`
- Ground fill: `(0.25, 0.17, 0.12)`
- Fog: `(0.82, 0.62, 0.45)`
- Exposure: 0.85
- Palette: amber, teal water, cream sand, dark wet rock
- Signature: a sun-glint path toward the camera
- Search: `golden hour rocky coast`, `sunset sea stack`

## neon-rain-street

- Sun: none
- Moon fill RGB: `(0.31, 0.39, 0.62)`, low intensity
- Sky: `(0.06, 0.07, 0.16)`
- Ground: `(0.05, 0.03, 0.06)`
- Fog: `(0.10, 0.08, 0.16)`
- Exposure: 1.10
- Palette: magenta, cyan, warm sodium orange, near-black
- Signature: wet asphalt reflects signs and practical lights
- Search: `rainy night street neon`, `wet Tokyo street reflections`
- Kills: dry road, equal-colored lights, pure black areas

## snowy-village-morning

- Sun elevation: 12°
- Azimuth: 120°
- Sun RGB: `(1.00, 0.88, 0.76)`
- Sky: `(0.48, 0.66, 0.88)`
- Ground fill: `(0.62, 0.67, 0.76)`
- Fog: `(0.78, 0.82, 0.86)`
- Exposure: 0.75
- Palette: blue shadows on white snow, warm windows, dark timber
- Signature: blue shadow snow and warm practical light
- Search: `snowy village morning`, `Hallstatt winter`

## rainy-city-afternoon

- Sun: none direct
- Overcast skylight: `(0.76, 0.79, 0.84)`
- Ground fill: `(0.16, 0.17, 0.18)`
- Fog: `(0.47, 0.52, 0.58)`
- Exposure: 1.00
- Palette: wet grey, one yellow or red accent, umbrellas
- Signature: puddles reflect buildings and silhouettes
- Search: `rainy street afternoon reflections`, `overcast city puddles`

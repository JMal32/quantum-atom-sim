# quantum-atom-sim

A C++ / OpenGL atom visualizer. Stage 1 implements a Bohr-style model: a
nucleus of protons (red) and neutrons (gray), with electrons (blue) orbiting
at fixed radii. Long-term goal is to evolve this into a Schrödinger-style
probability-cloud visualization of orbitals.

## Stage 1 (current)

- Bohr model: classical particles, circular orbits at fixed radii
- Color-coded particles (proton / neutron / electron)
- Orbit-path indicator rings
- Hydrogen atom rendered at center; trivial to extend to multi-atom scenes

## Roadmap

- [ ] Multiple electrons with discrete energy levels
- [ ] Energy-level transitions (photon emission/absorption)
- [ ] Switch from Bohr to a Schrödinger probability cloud:
  s, p, d orbital shapes rendered as point distributions
- [ ] Camera controls / 3D rendering

## Build

Requires CMake 3.16+, OpenGL, GLFW 3.3+, and GLEW.

On macOS:
```sh
brew install glfw glew
cmake -S . -B build
cmake --build build
./build/quantum-atom-sim
```

## Architecture

| File | Responsibility |
|---|---|
| `include/engine.h` / `src/engine.cpp` | GLFW/GLEW window + immediate-mode draw helpers |
| `include/particle.h` / `src/particle.cpp` | Particle state (charge, position, orbit) and per-frame update |
| `src/main.cpp` | Atom composition (proton + neutron + electron) and render loop |

## Author

Justin Malone — [@JMal32](https://github.com/JMal32)

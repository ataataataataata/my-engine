# MyEngine

A lightweight C++ application/game engine, built from scratch on top of SDL3.

## Status

Early development. Window creation and the main application loop work; rendering and update logic haven't been implemented yet.

## Features

- Application lifecycle management (`Application`)
- SDL3-based window creation (`Window`)
- Frame-accurate delta time
- Basic event polling (quit event handled)

## Not Yet Implemented

- Rendering and update logic
- `VSync` / `Fullscreen` (declared in `ApplicationSpecification`, not wired up)
- Input handling beyond quit

## Roadmap

- [ ] Rendering layer
- [ ] Input system
- [ ] Layer / Scene system
- [ ] Asset management
- [ ] Sandbox examples

## Project Structure

```
.
├── assets/
├── Engine/
│   ├── include/
│   └── src/
├── Sandbox/
├── third_party/
├── CMakeLists.txt
└── README.md
```

## Build

Requires a C++17/20 compiler and CMake 3.x or later.

```bash
git clone <repo-url>
cd <repo-directory>
mkdir build && cd build
cmake ..
cmake --build .
```

`build/` should be listed in `.gitignore`.

## License

Not yet decided.
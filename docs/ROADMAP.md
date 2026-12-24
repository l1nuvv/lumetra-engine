# Lumetra Roadmap

Lumetra is a learning-oriented game engine built with C++23 and OpenGL.

Development proceeds through small, verifiable milestones. Future milestones are directional and may change as the engine evolves.

## M01 — Platform & Application Foundation

**Status:** In progress

**Goal:** Establish a minimal graphical application with correct resource ownership, lifecycle management, event processing, and frame presentation.

- [x] M01-01 — Complete SDL initialization and lifetime management.
- [x] M01-02 — Implement RAII-based window ownership.
- [ ] M01-03 — Integrate platform resources into the application lifecycle.
- [ ] M01-04 — Implement the main loop and event processing.
- [ ] M01-05 — Create an OpenGL 4.6 Core context and initialize glbinding.
- [ ] M01-06 — Implement framebuffer clearing, viewport updates, and buffer swapping.
- [ ] M01-07 — Verify the foundation in Debug and Release builds.

## Future milestones

- **M02 — Rendering Fundamentals:** shaders, buffers, vertex arrays, first triangle.
- **M03 — 3D Rendering:** geometry, transformations, camera, depth testing.
- **M04 — Rendering Resources:** textures, materials, basic lighting.
- **M05 — Scene & Gameplay Foundation:** scene representation and object updates.

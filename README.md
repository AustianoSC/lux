# Lux

A progressive raytracer built in modern C++23, following the [Ray Tracing in One Weekend](https://raytracing.github.io/) book series.

**Roadmap**: Single-threaded CPU &rarr; Multithreaded CPU &rarr; CUDA &rarr; NVIDIA OptiX

## Building

### Prerequisites

- CMake 3.24+
- C++23 compatible compiler (GCC 15+, Clang 21+, MSVC 2022+)

### Quick Start

```bash
# Configure and build (development mode with sanitizers)
cmake --preset dev
cmake --build --preset dev

# Run the raytracer (outputs PPM to stdout)
./build/dev/src/app/lux > image.ppm

# Run tests
ctest --preset dev
```

### Build Presets

| Preset    | Build Type | Tests | Sanitizers | Use Case           |
|-----------|-----------|-------|------------|--------------------|
| `dev`     | Debug     | ON    | ON         | Daily development  |
| `debug`   | Debug     | ON    | OFF        | Debugging          |
| `release` | Release   | OFF   | OFF        | Performance runs   |
| `ci`      | Release   | ON    | OFF        | CI builds          |

## Project Structure

```
src/
  core/   - Shared types (vec3, ray, color, ...)
  cpu/    - CPU rendering backend
  app/    - Application entry point
tests/    - Unit tests (GoogleTest)
cmake/    - CMake modules (warnings, sanitizers)
```

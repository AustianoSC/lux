#pragma once

#include "core/vec3.h"

#include <format>
#include <ostream>

namespace lux {

using Color = Vec3;

inline void write_color(std::ostream& out, const Color& color) {
    auto r = static_cast<int>(255.999 * color.x);
    auto g = static_cast<int>(255.999 * color.y);
    auto b = static_cast<int>(255.999 * color.z);

    out << std::format("{} {} {}\n", r, g, b);
}

}  // namespace lux

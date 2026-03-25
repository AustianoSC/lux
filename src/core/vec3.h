#pragma once

#include <cmath>
#include <ostream>
#include <format>

namespace lux {

class Vec3 {
public:
    double x{}, y{}, z{};

    constexpr Vec3() noexcept = default;
    constexpr Vec3(double x, double y, double z) noexcept : x(x), y(y), z(z) {}

    [[nodiscard]] constexpr Vec3 operator-() const noexcept {
        return Vec3(-x, -y, -z);
    }

    constexpr Vec3& operator+=(const Vec3& other) noexcept {
        x += other.x;
        y += other.y;
        z += other.z;
        return *this;
    }

    constexpr Vec3& operator*=(double scalar) noexcept {
        x *= scalar;
        y *= scalar;
        z *= scalar;
        return *this;
    }

    constexpr Vec3& operator/=(double scalar) noexcept {
        x /= scalar;
        y /= scalar;
        z /= scalar;
        return *this;
    }

    [[nodiscard]] double length() const noexcept {
        return std::sqrt(length_squared());
    }

    [[nodiscard]] constexpr double length_squared() const noexcept {
        return x * x + y * y + z * z;
    }
};

[[nodiscard]] constexpr Vec3 operator+(const Vec3& u, const Vec3& v) noexcept {
    return Vec3(u.x + v.x, u.y + v.y, u.z + v.z);
}

[[nodiscard]] constexpr Vec3 operator-(const Vec3& u, const Vec3& v) noexcept {
    return Vec3(u.x - v.x, u.y - v.y, u.z - v.z);
}

[[nodiscard]] constexpr Vec3 operator*(const Vec3& u, const Vec3& v) noexcept {
    return Vec3(u.x * v.x, u.y * v.y, u.z * v.z);
}

[[nodiscard]] constexpr Vec3 operator*(double scalar, const Vec3& v) noexcept {
    return Vec3(v.x * scalar, v.y * scalar, v.z * scalar);
}

[[nodiscard]] constexpr Vec3 operator*(const Vec3& v, double scalar) noexcept {
    return scalar * v;
}

[[nodiscard]] constexpr Vec3 operator/(const Vec3& v, double scalar) noexcept {
    return (1.0 / scalar) * v;
}

[[nodiscard]] constexpr double dot(const Vec3& u, const Vec3& v) noexcept {
    return u.x * v.x + u.y * v.y + u.z * v.z;
}

[[nodiscard]] constexpr Vec3 cross(const Vec3& u, const Vec3& v) noexcept {
    return Vec3(u.y * v.z - u.z * v.y,
                u.z * v.x - u.x * v.z,
                u.x * v.y - u.y * v.x);
}

[[nodiscard]] inline Vec3 unit_vector(const Vec3& v) noexcept {
    return v / v.length();
}

inline std::ostream& operator<<(std::ostream& out, const Vec3& v) {
    return out << v.x << ' ' << v.y << ' ' << v.z;
}

using Point3 = Vec3;

}  // namespace lux

template <>
struct std::formatter<lux::Vec3> {
    constexpr auto parse(std::format_parse_context& ctx) {
        return ctx.begin();
    }
    auto format(const lux::Vec3& v, std::format_context& ctx) const {
        return std::format_to(ctx.out(), "{} {} {}", v.x, v.y, v.z);
    }
};

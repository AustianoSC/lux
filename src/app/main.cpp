#include <print>

int main() {
    const int image_width = 256;
    const int image_height = 256;

    std::println("P3");
    std::println("{} {}", image_width, image_height);
    std::println("255");

    for (int j = 0; j < image_height; ++j) {
        std::print(stderr, "\rScanlines remaining: {} ", image_height - j);
        for (int i = 0; i < image_width; ++i) {
            auto r = static_cast<double>(i) / (image_width - 1);
            auto g = static_cast<double>(j) / (image_height - 1);
            auto b = 0.0;

            auto ir = static_cast<int>(255.999 * r);
            auto ig = static_cast<int>(255.999 * g);
            auto ib = static_cast<int>(255.999 * b);

            std::println("{} {} {}", ir, ig, ib);
        }
    }

    std::print(stderr, "\rDone.                 \n");
    return 0;
}

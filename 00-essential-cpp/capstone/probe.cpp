#include "speech.h"
#include <array>
#include <span>
#include <numbers>
#include <cmath>
#include <iostream>
int main() {
    std::array<int16_t, 480> data{};
    std::span<int16_t> view{data};
    const auto second = std::lround(12000 * std::sin(2 * std::numbers::pi * 440 / 24000));
    std::cout << view.size() << " frames, " << view.size_bytes() << " bytes, sample[1]=" << second << '\n';
    return view.size_bytes() == 960 && second == 1379 ? 0 : 1;
}

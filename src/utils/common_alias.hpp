#pragma once
#include <array>
#include <utility>

using point2d = std::pair<int, int>;

template <typename T, int s>
using square_grid = std::array<std::array<T, s>, s>;

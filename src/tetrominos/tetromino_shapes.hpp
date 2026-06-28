#pragma once

#include "common_alias.hpp"

constexpr square_grid<bool, 3> tet_J{ { true, false, false }, { true, true, true }, { false, false, false } };

constexpr square_grid<bool, 3> tet_L{ { false, false, true }, { true, true, true }, { false, false, false } };

constexpr square_grid<bool, 3> tet_T{ { false, true, false }, { true, true, true }, { false, false, false } };

constexpr square_grid<bool, 3> tet_S{ { false, true, true }, { true, true, false }, { false, false, false } };

constexpr square_grid<bool, 3> tet_Z{ { true, true, false }, { false, true, true }, { false, false, false } };

constexpr square_grid<bool, 3> tet_B{ { true, true, false }, { true, true, false }, { false, false, false } };

constexpr square_grid<bool, 4> tet_J{ { false, false, false, false },
                                      { true, true, true, true },
                                      { false, false, false, false },
                                      { false, false, false, false } };

#pragma once

#include "common_alias.hpp"
#include "tetromino_types.hpp"

class Tetromino
{
  public:
    [[nodiscard]] auto get_rot() const { return rot; }
    [[nodiscard]] auto get_pos() const { return pos; }

  private:
    point2d pos;
    int rot;
    tetromino_type type;
};

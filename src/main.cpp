// #include <curses.h>
#include "render.hxx"
#include "tetromino_types.hpp"
#include <clocale>
#include <curses.h>

auto main() -> int
{
    setlocale(LC_ALL, "");
    initscr();
    printw("Hello world");
    render::draw_box(0, 1, 10 * 2, 10 * 2);
    refresh();
    getch();
    endwin();

    auto test1 = tetromino_type::I;
}

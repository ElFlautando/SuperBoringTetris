// #include <curses.h>
#include <curses.h>
#include <ncurses.h>
#include <print>

constexpr auto GRID_W = 10;
constexpr auto GRID_H = 10;

namespace line_element_chars {
constexpr auto edge_rnd_tl = "╭";
constexpr auto edge_rnd_bl = "╰";
constexpr auto edge_rnd_tr = "╮";
constexpr auto edge_rnd_br = "╯";
constexpr auto line_h = "─";
constexpr auto line_v = "│";
}; // namespace line_element_chars

namespace {
void draw_border() {}
} // namespace

auto main() -> int {
  initscr();
  printw("Hello world");
  border(0, 0, 0, 0, 0, 0, 0, 0);
  vline(line_element_chars::line_v, 10);
  hline('-', 10);
  refresh();
  getch();
  endwin();
}

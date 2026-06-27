// #include <curses.h>
#include <clocale>
#include <curses.h>
#include <ncurses.h>
#include <print>
#include <ranges>

constexpr auto GRID_W = 10;
constexpr auto GRID_H = 10;

namespace line_elements {
constexpr auto edge_rnd_tl = L"╭";
constexpr auto edge_rnd_bl = L"╰";
constexpr auto edge_rnd_tr = L"╮";
constexpr auto edge_rnd_br = L"╯";
constexpr auto line_h = L"─";
constexpr auto line_v = L"│";
}; // namespace line_elements

namespace {

void draw_line_h(int x_start, int x_end, int y_pos) {
  move(y_pos, x_start);
  for (const auto x_offset : std::ranges::views::iota(0, x_end - x_start + 1)) {
    addwstr(line_elements::line_h);
  }
}

void draw_line_v(int x_pos, int y_start, int y_end) {
  move(x_pos, y_start);
  for (const auto y_offset : std::ranges::views::iota(0, y_end - y_start + 1)) {
    move(y_start + y_offset, x_pos);
    addwstr(line_elements::line_v);
  }
}

void draw_box(int x_pos, int y_pos, int w, int h) {
  move(y_pos, x_pos);
  addwstr(line_elements::edge_rnd_tl);
  draw_line_h(x_pos + 1, x_pos + 1 + w - 2, y_pos);
  addwstr(line_elements::edge_rnd_tr);
  draw_line_h(x_pos + 1, x_pos + 1 + w - 2, y_pos + h);

  draw_line_v(x_pos, y_pos + 1, y_pos + 1 + h - 2);
  draw_line_v(x_pos + w, y_pos + 1, y_pos + 1 + h - 2);

  move(y_pos + h, x_pos);
  addwstr(line_elements::edge_rnd_bl);
  move(y_pos + h, x_pos + w);
  addwstr(line_elements::edge_rnd_br);
}

} // namespace
  //
auto main() -> int {
  setlocale(LC_ALL, "");
  initscr();
  printw("Hello world");
  draw_box(0, 1, 10*2, 10*2);
  refresh();
  getch();
  endwin();
}

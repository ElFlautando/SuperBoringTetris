#include <print>
#include <curses.h>

auto main() -> int {
  initscr();
  printw("Hello world");
  refresh();
  endwin();
}

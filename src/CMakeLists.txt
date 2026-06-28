add_library(game_lib SHARED)
target_compile_options(
  game_lib
  PRIVATE -Werror -Wall -Wextra -Wconversion -pedantic -fno-exceptions
)

add_subdirectory(render)
add_subdirectory(tetrominos)
add_subdirectory(utils)

add_executable(sbt)

target_sources(sbt PRIVATE main.cpp)
target_link_libraries(sbt PRIVATE game_lib Curses::Curses)



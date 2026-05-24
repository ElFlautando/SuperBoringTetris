add_executable(sbt)
target_sources(sbt PRIVATE main.cpp)
target_link_libraries(sbt PRIVATE Curses::Curses)


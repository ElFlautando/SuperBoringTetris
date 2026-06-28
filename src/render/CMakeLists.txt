target_sources(
    game_lib
    PRIVATE render.cxx
    PUBLIC
        FILE_SET HEADERS
            BASE_DIRS ${CMAKE_CURRENT_SOURCE_DIR}
            FILES render.hxx 
)

target_link_libraries(game_lib PRIVATE Curses::Curses)


target_sources(
    game_lib
    PRIVATE tetromino.cxx
    PUBLIC
        FILE_SET HEADERS
            BASE_DIRS ${CMAKE_CURRENT_SOURCE_DIR}
            FILES tetromino.hpp tetromino_shapes.hpp tetromino_types.hpp
)

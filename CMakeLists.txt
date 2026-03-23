cmake_minimum_required(VERSION 3.16.0)
project(Crosswordgame VERSION 0.1.0 LANGUAGES C CXX)

add_executable(Crosswordgame main.cpp grid.cpp)

include(FetchContent)
FetchContent_Declare(
    SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG        2.6.1
)
FetchContent_MakeAvailable(SFML)

target_link_libraries(Crosswordgame PRIVATE sfml-graphics sfml-window sfml-system)
target_include_directories(Crosswordgame PRIVATE ${CMAKE_SOURCE_DIR})

include(CTest)
enable_testing()

add_custom_command(TARGET Crosswordgame POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        $<TARGET_FILE:sfml-graphics>
        $<TARGET_FILE:sfml-window>
        $<TARGET_FILE:sfml-system>
        $<TARGET_FILE_DIR:Crosswordgame>
)

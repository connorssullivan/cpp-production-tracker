cmake_minimum_required(VERSION 3.28)
project(TaskManager LANGUAGES CXX)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
set(CMAKE_BUILD_TYPE Debug)
add_compile_options(-g)


include(FetchContent)


FetchContent_Declare(SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 3.0.1
    GIT_SHALLOW ON
    EXCLUDE_FROM_ALL
    SYSTEM)


FetchContent_Declare(nlohmann_json
    URL https://github.com/nlohmann/json/releases/download/v3.11.3/json.tar.xz
    )

FetchContent_MakeAvailable(nlohmann_json)
FetchContent_MakeAvailable(SFML)

add_executable(main
    src/main.cpp
    src/main_menu.cpp
    src/task.cpp 
    src/main_window.cpp
    src/FontMan.cpp
    src/screenMan.cpp
    src/clock_screen.cpp
)

target_compile_features(main PRIVATE cxx_std_20)
target_link_libraries(main PRIVATE 
    SFML::Graphics 
    SFML::Audio 
    nlohmann_json::nlohmann_json
)
   

# INclude my libraries 
target_include_directories(main PRIVATE 
    ${CMAKE_SOURCE_DIR}/include
    ${CMAKE_SOURCE_DIR}/include/core
    ${CMAKE_SOURCE_DIR}/include/screens
)
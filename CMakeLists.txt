cmake_minimum_required(VERSION 3.20)

project(MyApp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(nlohmann_json CONFIG REQUIRED)
find_package(imgui CONFIG REQUIRED)

add_executable(MyApp
    src/main.cpp
)

target_link_libraries(MyApp PRIVATE
    nlohmann_json::nlohmann_json
    imgui::imgui
    d3d11
    dxgi
)
cmake_minimum_required(VERSION 3.10)
project(PointProject LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Папка с заголовками
include_directories(include)

# Сборка
add_executable(program
    src/main.cpp
    src/point.cpp
)

# Опционально: AddressSanitizer
# target_compile_options(program PRIVATE -fsanitize=address -g -O0)
# target_link_options(program PRIVATE -fsanitize=address)
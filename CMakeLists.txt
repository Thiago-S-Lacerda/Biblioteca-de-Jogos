cmake_minimum_required(VERSION 3.16)
project(BibliotecaDeJogos CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(LIB_SOURCES
    src/Aventura.cpp
    src/Biblioteca.cpp
    src/Dispositivo.cpp
    src/FPS.cpp
    src/Jogador.cpp
    src/Jogo.cpp
    src/Pessoa.cpp
    src/Rogue_Like.cpp
    src/Terror.cpp
)

add_library(biblioteca_jogos STATIC ${LIB_SOURCES})

target_include_directories(biblioteca_jogos PUBLIC include)

target_compile_options(biblioteca_jogos PRIVATE
    -Wall
    -Wextra
    -Wpedantic
    -Wshadow
    -Wold-style-cast
    -Wcast-align
    -Wconversion
    -Wsign-conversion
    -Wnon-virtual-dtor
    -Wdouble-promotion
    -Wformat=2
    -Werror
)

add_executable(programa src/main.cpp)
target_link_libraries(programa PRIVATE biblioteca_jogos)
cmake_minimum_required(VERSION 3.10)
project(EscenaIluminacion)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(OpenGL REQUIRED)
find_package(GLUT REQUIRED)

add_executable(escena
    src/main.cpp
    src/Aplicacion.cpp
    src/Arbol.cpp
    src/Camara.cpp
    src/Casa.cpp
    src/Escena.cpp
    src/Iluminacion.cpp
    src/Materiales.cpp
    src/Terreno.cpp
    src/Texturas.cpp
)

target_include_directories(escena PRIVATE include)
target_link_libraries(escena PRIVATE OpenGL::GL OpenGL::GLU GLUT::GLUT)

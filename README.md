# Escena 3D simple con OpenGL

Proyecto minimo en C++/OpenGL con:

- Terreno verde de 40x40 unidades centrado en el origen.
- Casa con cuatro paredes rojas.
- Techo con dos triangulos y dos superficies inclinadas.
- Arbol con tronco cilindrico marron y copa esferica verde.
- Materiales definidos con componente ambiental, difusa, especular y brillo.
- Iluminacion direccional con componente ambiental, difusa y especular.

## Estructura modular

```text
include/
  Aplicacion.h
  Arbol.h
  Camara.h
  Casa.h
  Escena.h
  Iluminacion.h
  Materiales.h
  OpenGL.h
  Terreno.h
src/
  main.cpp
  Aplicacion.cpp
  Arbol.cpp
  Camara.cpp
  Casa.cpp
  Escena.cpp
  Iluminacion.cpp
  Materiales.cpp
  Terreno.cpp
```

Cada modulo tiene una responsabilidad:

- `Aplicacion`: inicializa GLUT y registra los eventos.
- `Escena`: agrupa el terreno, la casa y el arbol.
- `Terreno`, `Casa`, `Arbol`: dibujan cada objeto.
- `Materiales`: aplica los materiales con `glMaterialfv`.
- `Iluminacion`: activa `GL_LIGHTING`, activa `GL_LIGHT0` y configura la luz direccional.
- `Camara`: configura la vista y la perspectiva.
- `OpenGL`: centraliza los includes de OpenGL/GLUT.

Para observar cambios en la iluminacion, modifica este arreglo en `src/Iluminacion.cpp`:

```cpp
GLfloat luzDireccion[] = {-1.0f, -1.0f, -0.5f, 0.0f};
```

El ultimo valor en `0.0f` indica que la luz es direccional.

## Compilar con CMake

Necesitas tener instalado CMake, un compilador de C++ y GLUT/freeglut.

```powershell
cmake -S . -B build-mingw -G "MinGW Makefiles"
cmake --build build-mingw
.\build-mingw\escena.exe
```

En esta computadora ese fue el comando que funciono porque CMake encontro MinGW y freeglut.

Si usas Visual Studio con NMake configurado, tambien puedes probar:

```powershell
cmake -S . -B build
cmake --build build
.\build\Debug\escena.exe
```

Si tu generador compila en modo Release, ejecuta:

```powershell
.\build\Release\escena.exe
```

## Compilar directo con MinGW

Si tienes `g++` y freeglut configurado:

```powershell
g++ src/*.cpp -Iinclude -o escena.exe -lfreeglut -lopengl32 -lglu32
.\escena.exe
```

## Subirlo a GitHub

```powershell
git status
git add include src CMakeLists.txt README.md .gitignore
git commit -m "Agregar iluminacion direccional"
git push
```

Si Git te pide configurar tu usuario:

```powershell
git config --global user.name "Tu Nombre"
git config --global user.email "tu-correo@example.com"
```

Si es tu primer push en una rama nueva:

```powershell
git push -u origin main
```

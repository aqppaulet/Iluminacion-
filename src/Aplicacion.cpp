#include "Aplicacion.h"

#include <cstdlib>

#include "Camara.h"
#include "Escena.h"
#include "Iluminacion.h"
#include "OpenGL.h"
#include "Texturas.h"

namespace {
    Escena escena;

    void mostrarEscena() {
        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
        glLoadIdentity();

        Camara::configurarVista();
        Iluminacion::configurarLuzPuntual();
        escena.dibujar();

        glutSwapBuffers();
    }

    void cambiarTamano(int ancho, int alto) {
        Camara::configurarProyeccion(ancho, alto);
    }

    void teclado(unsigned char tecla, int, int) {
        if (tecla == 27) {
            std::exit(0);
        }
    }

    void configurarVentana() {
        glShadeModel(GL_SMOOTH);
        glEnable(GL_CULL_FACE);
        glEnable(GL_DEPTH_TEST);
        glDepthFunc(GL_LEQUAL);
        glHint(GL_PERSPECTIVE_CORRECTION_HINT, GL_NICEST);
        Iluminacion::activar();
        Texturas::inicializar();
        glClearColor(0.55f, 0.78f, 0.95f, 1.0f);
    }
}

namespace Aplicacion {
    void iniciar(int argc, char** argv) {
        glutInit(&argc, argv);
        glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
        glutInitWindowSize(900, 650);
        glutCreateWindow("Escena 3D - Terreno, Casa y Arbol");

        configurarVentana();

        glutDisplayFunc(mostrarEscena);
        glutReshapeFunc(cambiarTamano);
        glutKeyboardFunc(teclado);
        glutMainLoop();
    }
}

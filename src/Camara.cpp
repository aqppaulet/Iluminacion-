#include "Camara.h"

#include "OpenGL.h"

namespace Camara {
    void configurarVista() {
        gluLookAt(
            10.0f, 9.0f, 14.0f,
            0.0f, 1.5f, 0.0f,
            0.0f, 1.0f, 0.0f
        );
    }

    void configurarProyeccion(int ancho, int alto) {
        if (alto == 0) {
            alto = 1;
        }

        glViewport(0, 0, ancho, alto);
        glMatrixMode(GL_PROJECTION);
        glLoadIdentity();
        gluPerspective(60.0, static_cast<double>(ancho) / alto, 1.0, 100.0);
        glMatrixMode(GL_MODELVIEW);
    }
}

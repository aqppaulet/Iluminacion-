#include "Iluminacion.h"

#include "OpenGL.h"

namespace Iluminacion {
    void activar() {
        glEnable(GL_LIGHTING);
        glEnable(GL_LIGHT0);
    }

    void configurarLuzPuntual() {
        GLfloat luzPosicion[] = {0.0f, 10.0f, 5.0f, 1.0f};
        GLfloat luzAmbiental[] = {1.5f, 1.5f, 1.5f, 1.0f};
        GLfloat luzDifusa[] = {0.85f, 0.85f, 0.85f, 1.0f};
        GLfloat luzEspecular[] = {1.0f, 1.0f, 1.0f, 1.0f};

        glLightfv(GL_LIGHT0, GL_POSITION, luzPosicion);
        glLightfv(GL_LIGHT0, GL_AMBIENT, luzAmbiental);
        glLightfv(GL_LIGHT0, GL_DIFFUSE, luzDifusa);
        glLightfv(GL_LIGHT0, GL_SPECULAR, luzEspecular);
    }
}

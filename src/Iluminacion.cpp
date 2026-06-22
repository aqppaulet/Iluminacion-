#include "Iluminacion.h"

#include "OpenGL.h"

namespace Iluminacion {
    void activar() {
        glEnable(GL_LIGHTING);
        glEnable(GL_LIGHT0);
    }

    void configurarLuzDireccional() {
        GLfloat luzDireccion[] = {1.0f, -1.0f, 1.0f, 0.0f};
        GLfloat luzAmbiental[] = {1.5f, 1.5f, 1.5f, 1.0f};
        GLfloat luzDifusa[] = {0.85f, 0.85f, 0.85f, 1.0f};
        GLfloat luzEspecular[] = {1.0f, 1.0f, 1.0f, 1.0f};

        glLightfv(GL_LIGHT0, GL_POSITION, luzDireccion);
        glLightfv(GL_LIGHT0, GL_AMBIENT, luzAmbiental);
        glLightfv(GL_LIGHT0, GL_DIFFUSE, luzDifusa);
        glLightfv(GL_LIGHT0, GL_SPECULAR, luzEspecular);
    }
}

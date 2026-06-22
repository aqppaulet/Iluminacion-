#include "Materiales.h"

#include "OpenGL.h"

namespace {
    void aplicarMaterial(
        const GLfloat ambiental[4],
        const GLfloat difusa[4],
        const GLfloat especular[4],
        GLfloat brillo
    ) {
        glMaterialfv(GL_FRONT_AND_BACK, GL_AMBIENT, ambiental);
        glMaterialfv(GL_FRONT_AND_BACK, GL_DIFFUSE, difusa);
        glMaterialfv(GL_FRONT_AND_BACK, GL_SPECULAR, especular);
        glMaterialf(GL_FRONT_AND_BACK, GL_SHININESS, brillo);
    }
}

namespace Materiales {
    void aplicarTerreno() {
        GLfloat ambiental[] = {0.05f, 0.20f, 0.04f, 1.0f};
        GLfloat difusa[] = {0.18f, 0.60f, 0.16f, 1.0f};
        GLfloat especular[] = {0.03f, 0.08f, 0.03f, 1.0f};
        aplicarMaterial(ambiental, difusa, especular, 8.0f);
    }

    void aplicarParedes() {
        GLfloat ambiental[] = {0.25f, 0.02f, 0.02f, 1.0f};
        GLfloat difusa[] = {0.75f, 0.05f, 0.04f, 1.0f};
        GLfloat especular[] = {0.18f, 0.08f, 0.08f, 1.0f};
        aplicarMaterial(ambiental, difusa, especular, 18.0f);
    }

    void aplicarTecho() {
        GLfloat ambiental[] = {0.14f, 0.14f, 0.14f, 1.0f};
        GLfloat difusa[] = {0.45f, 0.45f, 0.45f, 1.0f};
        GLfloat especular[] = {0.70f, 0.70f, 0.70f, 1.0f};
        aplicarMaterial(ambiental, difusa, especular, 70.0f);
    }

    void aplicarTronco() {
        GLfloat ambiental[] = {0.16f, 0.08f, 0.03f, 1.0f};
        GLfloat difusa[] = {0.42f, 0.22f, 0.08f, 1.0f};
        GLfloat especular[] = {0.08f, 0.05f, 0.03f, 1.0f};
        aplicarMaterial(ambiental, difusa, especular, 10.0f);
    }

    void aplicarCopa() {
        GLfloat ambiental[] = {0.02f, 0.18f, 0.04f, 1.0f};
        GLfloat difusa[] = {0.08f, 0.50f, 0.14f, 1.0f};
        GLfloat especular[] = {0.25f, 0.45f, 0.25f, 1.0f};
        aplicarMaterial(ambiental, difusa, especular, 35.0f);
    }
}

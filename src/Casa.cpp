#include "Casa.h"

#include "OpenGL.h"

Casa::Casa(float x, float z) : x(x), z(z) {
}

void Casa::dibujar() const {
    dibujarParedes();
    dibujarTecho();
}

void Casa::dibujarParedes() const {
    const float izquierda = x - 2.5f;
    const float derecha = x + 2.5f;
    const float frente = z - 2.0f;
    const float fondo = z + 2.0f;
    const float base = 0.0f;
    const float alto = 3.0f;

    glColor3f(0.8f, 0.0f, 0.0f);

    glBegin(GL_QUADS);
        glVertex3f(izquierda, base, frente);
        glVertex3f(derecha, base, frente);
        glVertex3f(derecha, alto, frente);
        glVertex3f(izquierda, alto, frente);

        glVertex3f(derecha, base, fondo);
        glVertex3f(izquierda, base, fondo);
        glVertex3f(izquierda, alto, fondo);
        glVertex3f(derecha, alto, fondo);

        glVertex3f(izquierda, base, fondo);
        glVertex3f(izquierda, base, frente);
        glVertex3f(izquierda, alto, frente);
        glVertex3f(izquierda, alto, fondo);

        glVertex3f(derecha, base, frente);
        glVertex3f(derecha, base, fondo);
        glVertex3f(derecha, alto, fondo);
        glVertex3f(derecha, alto, frente);
    glEnd();
}

void Casa::dibujarTecho() const {
    const float izquierda = x - 2.8f;
    const float derecha = x + 2.8f;
    const float frente = z - 2.4f;
    const float fondo = z + 2.4f;
    const float base = 3.0f;
    const float cima = 5.0f;

    glColor3f(0.8f, 0.0f, 0.0f);

    glBegin(GL_TRIANGLES);
        glVertex3f(izquierda, base, frente);
        glVertex3f(derecha, base, frente);
        glVertex3f(x, cima, frente);

        glVertex3f(izquierda, base, fondo);
        glVertex3f(x, cima, fondo);
        glVertex3f(derecha, base, fondo);
    glEnd();

    glColor3f(0.45f, 0.45f, 0.45f);

    glBegin(GL_QUADS);
        glVertex3f(izquierda, base, frente);
        glVertex3f(x, cima, frente);
        glVertex3f(x, cima, fondo);
        glVertex3f(izquierda, base, fondo);

        glVertex3f(derecha, base, frente);
        glVertex3f(derecha, base, fondo);
        glVertex3f(x, cima, fondo);
        glVertex3f(x, cima, frente);
    glEnd();
}

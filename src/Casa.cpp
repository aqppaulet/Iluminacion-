#include "Casa.h"

#include "Materiales.h"
#include "OpenGL.h"
#include "Texturas.h"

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

    Materiales::aplicarParedes();
    Texturas::usarLadrillo();

    glBegin(GL_QUADS);
        glNormal3f(0.0f, 0.0f, -1.0f);
        glTexCoord2f(0.0f, 0.0f);
        glVertex3f(izquierda, base, frente);
        glTexCoord2f(0.0f, 2.0f);
        glVertex3f(izquierda, alto, frente);
        glTexCoord2f(3.0f, 2.0f);
        glVertex3f(derecha, alto, frente);
        glTexCoord2f(3.0f, 0.0f);
        glVertex3f(derecha, base, frente);

        glNormal3f(0.0f, 0.0f, 1.0f);
        glTexCoord2f(0.0f, 0.0f);
        glVertex3f(izquierda, base, fondo);
        glTexCoord2f(3.0f, 0.0f);
        glVertex3f(derecha, base, fondo);
        glTexCoord2f(3.0f, 2.0f);
        glVertex3f(derecha, alto, fondo);
        glTexCoord2f(0.0f, 2.0f);
        glVertex3f(izquierda, alto, fondo);

        glNormal3f(-1.0f, 0.0f, 0.0f);
        glTexCoord2f(0.0f, 0.0f);
        glVertex3f(izquierda, base, fondo);
        glTexCoord2f(0.0f, 2.0f);
        glVertex3f(izquierda, alto, fondo);
        glTexCoord2f(2.5f, 2.0f);
        glVertex3f(izquierda, alto, frente);
        glTexCoord2f(2.5f, 0.0f);
        glVertex3f(izquierda, base, frente);

        glNormal3f(1.0f, 0.0f, 0.0f);
        glTexCoord2f(0.0f, 0.0f);
        glVertex3f(derecha, base, frente);
        glTexCoord2f(0.0f, 2.0f);
        glVertex3f(derecha, alto, frente);
        glTexCoord2f(2.5f, 2.0f);
        glVertex3f(derecha, alto, fondo);
        glTexCoord2f(2.5f, 0.0f);
        glVertex3f(derecha, base, fondo);
    glEnd();
}

void Casa::dibujarTecho() const {
    const float izquierda = x - 2.8f;
    const float derecha = x + 2.8f;
    const float frente = z - 2.4f;
    const float fondo = z + 2.4f;
    const float base = 3.0f;
    const float cima = 5.0f;

    Materiales::aplicarTecho();
    Texturas::usarTejas();

    glBegin(GL_TRIANGLES);
        glNormal3f(0.0f, 0.0f, -1.0f);
        glTexCoord2f(0.0f, 0.0f);
        glVertex3f(izquierda, base, frente);
        glTexCoord2f(1.5f, 1.5f);
        glVertex3f(x, cima, frente);
        glTexCoord2f(3.0f, 0.0f);
        glVertex3f(derecha, base, frente);

        glNormal3f(0.0f, 0.0f, 1.0f);
        glTexCoord2f(0.0f, 0.0f);
        glVertex3f(izquierda, base, fondo);
        glTexCoord2f(3.0f, 0.0f);
        glVertex3f(derecha, base, fondo);
        glTexCoord2f(1.5f, 1.5f);
        glVertex3f(x, cima, fondo);
    glEnd();

    glBegin(GL_QUADS);
        glNormal3f(-0.58f, 0.81f, 0.0f);
        glTexCoord2f(0.0f, 0.0f);
        glVertex3f(izquierda, base, frente);
        glTexCoord2f(0.0f, 2.0f);
        glVertex3f(izquierda, base, fondo);
        glTexCoord2f(3.0f, 2.0f);
        glVertex3f(x, cima, fondo);
        glTexCoord2f(3.0f, 0.0f);
        glVertex3f(x, cima, frente);

        glNormal3f(0.58f, 0.81f, 0.0f);
        glTexCoord2f(0.0f, 0.0f);
        glVertex3f(derecha, base, frente);
        glTexCoord2f(3.0f, 0.0f);
        glVertex3f(x, cima, frente);
        glTexCoord2f(3.0f, 2.0f);
        glVertex3f(x, cima, fondo);
        glTexCoord2f(0.0f, 2.0f);
        glVertex3f(derecha, base, fondo);
    glEnd();
}

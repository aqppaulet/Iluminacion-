#include "Arbol.h"

#include "Materiales.h"
#include "OpenGL.h"
#include "Texturas.h"

Arbol::Arbol(float x, float z) : x(x), z(z) {
}

void Arbol::dibujar() const {
    dibujarTronco();
    dibujarCopa();
}

void Arbol::dibujarTronco() const {
    glPushMatrix();
        glTranslatef(x, 1.5f, z);
        glRotatef(-90.0f, 1.0f, 0.0f, 0.0f);
        Materiales::aplicarTronco();
        Texturas::usarMadera();

        GLUquadric* tronco = gluNewQuadric();
        gluQuadricTexture(tronco, GL_TRUE);
        gluCylinder(tronco, 0.35f, 0.35f, 3.0f, 16, 16);
        gluDeleteQuadric(tronco);
    glPopMatrix();
}

void Arbol::dibujarCopa() const {
    glPushMatrix();
        glTranslatef(x, 4.0f, z);
        Materiales::aplicarCopa();
        Texturas::usarHojas();

        GLUquadric* copa = gluNewQuadric();
        gluQuadricTexture(copa, GL_TRUE);
        gluSphere(copa, 1.8f, 24, 24);
        gluDeleteQuadric(copa);
    glPopMatrix();
}

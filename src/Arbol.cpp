#include "Arbol.h"

#include "Materiales.h"
#include "OpenGL.h"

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

        GLUquadric* tronco = gluNewQuadric();
        gluCylinder(tronco, 0.35f, 0.35f, 3.0f, 16, 16);
        gluDeleteQuadric(tronco);
    glPopMatrix();
}

void Arbol::dibujarCopa() const {
    glPushMatrix();
        glTranslatef(x, 4.0f, z);
        Materiales::aplicarCopa();
        glutSolidSphere(1.8f, 24, 24);
    glPopMatrix();
}

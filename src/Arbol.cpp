#include "Arbol.h"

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
        glColor3f(0.38f, 0.20f, 0.08f);

        GLUquadric* tronco = gluNewQuadric();
        gluCylinder(tronco, 0.35f, 0.35f, 3.0f, 16, 16);
        gluDeleteQuadric(tronco);
    glPopMatrix();
}

void Arbol::dibujarCopa() const {
    glPushMatrix();
        glTranslatef(x, 4.0f, z);
        glColor3f(0.10f, 0.45f, 0.16f);
        glutSolidSphere(1.8f, 24, 24);
    glPopMatrix();
}

#include "Terreno.h"

#include "OpenGL.h"

Terreno::Terreno(float tamano) : tamano(tamano) {
}

void Terreno::dibujar() const {
    const float mitad = tamano / 2.0f;

    glColor3f(0.35f, 0.65f, 0.28f);

    glBegin(GL_QUADS);
        glNormal3f(0.0f, 1.0f, 0.0f);
        glVertex3f(-mitad, 0.0f, -mitad);
        glVertex3f( mitad, 0.0f, -mitad);
        glVertex3f( mitad, 0.0f,  mitad);
        glVertex3f(-mitad, 0.0f,  mitad);
    glEnd();
}

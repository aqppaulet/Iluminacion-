#include "Terreno.h"

#include "Materiales.h"
#include "OpenGL.h"

Terreno::Terreno(float tamano) : tamano(tamano) {
}

void Terreno::dibujar() const {
    const float mitad = tamano / 2.0f;

    Materiales::aplicarTerreno();

    glBegin(GL_QUADS);
        glVertex3f(-mitad, 0.0f, -mitad);
        glVertex3f( mitad, 0.0f, -mitad);
        glVertex3f( mitad, 0.0f,  mitad);
        glVertex3f(-mitad, 0.0f,  mitad);
    glEnd();
}

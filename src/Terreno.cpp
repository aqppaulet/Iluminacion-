#include "Terreno.h"

#include "Materiales.h"
#include "OpenGL.h"
#include "Texturas.h"

Terreno::Terreno(float tamano) : tamano(tamano) {
}

void Terreno::dibujar() const {
    const float mitad = tamano / 2.0f;

    Materiales::aplicarTerreno();
    Texturas::usarCesped();

    glBegin(GL_QUADS);
        glNormal3f(0.0f, 1.0f, 0.0f);
        glTexCoord2f(0.0f, 0.0f);
        glVertex3f(-mitad, 0.0f, -mitad);
        glTexCoord2f(0.0f, 8.0f);
        glVertex3f(-mitad, 0.0f,  mitad);
        glTexCoord2f(8.0f, 8.0f);
        glVertex3f( mitad, 0.0f,  mitad);
        glTexCoord2f(8.0f, 0.0f);
        glVertex3f( mitad, 0.0f, -mitad);
    glEnd();
}

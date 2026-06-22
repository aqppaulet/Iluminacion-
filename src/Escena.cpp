#include "Escena.h"

Escena::Escena()
    : terreno(40.0f),
      casa(-4.0f, 0.0f),
      arbol(4.0f, 2.0f) {
}

void Escena::dibujar() const {
    terreno.dibujar();
    casa.dibujar();
    arbol.dibujar();
}

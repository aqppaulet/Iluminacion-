#ifndef ESCENA_H
#define ESCENA_H

#include "Arbol.h"
#include "Casa.h"
#include "Terreno.h"

class Escena {
public:
    Escena();
    void dibujar() const;

private:
    Terreno terreno;
    Casa casa;
    Arbol arbol;
};

#endif

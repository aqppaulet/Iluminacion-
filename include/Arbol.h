#ifndef ARBOL_H
#define ARBOL_H

class Arbol {
public:
    Arbol(float x, float z);
    void dibujar() const;

private:
    float x;
    float z;

    void dibujarTronco() const;
    void dibujarCopa() const;
};

#endif

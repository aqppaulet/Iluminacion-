#ifndef TERRENO_H
#define TERRENO_H

class Terreno {
public:
    explicit Terreno(float tamano);
    void dibujar() const;

private:
    float tamano;
};

#endif

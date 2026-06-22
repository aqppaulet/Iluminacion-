#ifndef CASA_H
#define CASA_H

class Casa {
public:
    Casa(float x, float z);
    void dibujar() const;

private:
    float x;
    float z;

    void dibujarParedes() const;
    void dibujarTecho() const;
};

#endif

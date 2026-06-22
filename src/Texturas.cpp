#include "Texturas.h"

#include <vector>

#include "OpenGL.h"

namespace {
    const int tamano = 64;

    GLuint texturaCesped = 0;
    GLuint texturaLadrillo = 0;
    GLuint texturaTejas = 0;
    GLuint texturaMadera = 0;
    GLuint texturaHojas = 0;

    void pixelCesped(int x, int y, GLubyte* pixel) {
        int variacion = (x * 11 + y * 17) % 45;
        pixel[0] = static_cast<GLubyte>(20 + variacion / 4);
        pixel[1] = static_cast<GLubyte>(95 + variacion);
        pixel[2] = static_cast<GLubyte>(25 + variacion / 3);
    }

    void pixelLadrillo(int x, int y, GLubyte* pixel) {
        bool juntaHorizontal = (y % 16) < 2;
        bool juntaVertical = (x % 32) < 2;
        bool desfase = ((y / 16) % 2) == 1 && (x % 32) >= 16 && (x % 32) < 18;

        if (juntaHorizontal || juntaVertical || desfase) {
            pixel[0] = 190;
            pixel[1] = 170;
            pixel[2] = 150;
        } else {
            int variacion = (x * 5 + y * 3) % 30;
            pixel[0] = static_cast<GLubyte>(140 + variacion);
            pixel[1] = static_cast<GLubyte>(35 + variacion / 3);
            pixel[2] = static_cast<GLubyte>(25 + variacion / 4);
        }
    }

    void pixelTejas(int x, int y, GLubyte* pixel) {
        bool borde = (y % 16) < 2 || (x % 16) < 2;

        if (borde) {
            pixel[0] = 80;
            pixel[1] = 35;
            pixel[2] = 25;
        } else {
            int variacion = (x * 7 + y * 9) % 35;
            pixel[0] = static_cast<GLubyte>(150 + variacion);
            pixel[1] = static_cast<GLubyte>(55 + variacion / 3);
            pixel[2] = static_cast<GLubyte>(35 + variacion / 5);
        }
    }

    void pixelMadera(int x, int y, GLubyte* pixel) {
        bool veta = (x % 12) < 2 || ((x + y / 2) % 20) < 2;
        int variacion = (x * 3 + y * 5) % 25;

        pixel[0] = static_cast<GLubyte>((veta ? 80 : 120) + variacion);
        pixel[1] = static_cast<GLubyte>((veta ? 40 : 70) + variacion / 2);
        pixel[2] = static_cast<GLubyte>(20 + variacion / 3);
    }

    void pixelHojas(int x, int y, GLubyte* pixel) {
        bool nervadura = ((x + y) % 18) < 3;
        int variacion = (x * 13 + y * 7) % 40;

        pixel[0] = static_cast<GLubyte>(15 + variacion / 4);
        pixel[1] = static_cast<GLubyte>((nervadura ? 120 : 80) + variacion);
        pixel[2] = static_cast<GLubyte>(25 + variacion / 2);
    }

    void crearTextura(GLuint& textura, void (*crearPixel)(int, int, GLubyte*)) {
        std::vector<GLubyte> datos(tamano * tamano * 3);

        for (int y = 0; y < tamano; ++y) {
            for (int x = 0; x < tamano; ++x) {
                crearPixel(x, y, &datos[(y * tamano + x) * 3]);
            }
        }

        glGenTextures(1, &textura);
        glBindTexture(GL_TEXTURE_2D, textura);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, tamano, tamano, 0, GL_RGB, GL_UNSIGNED_BYTE, datos.data());
    }

    void usar(GLuint textura) {
        glBindTexture(GL_TEXTURE_2D, textura);
    }
}

namespace Texturas {
    void inicializar() {
        if (texturaCesped != 0) {
            return;
        }

        glEnable(GL_TEXTURE_2D);
        glTexEnvi(GL_TEXTURE_ENV, GL_TEXTURE_ENV_MODE, GL_MODULATE);
        glPixelStorei(GL_UNPACK_ALIGNMENT, 1);

        crearTextura(texturaCesped, pixelCesped);
        crearTextura(texturaLadrillo, pixelLadrillo);
        crearTextura(texturaTejas, pixelTejas);
        crearTextura(texturaMadera, pixelMadera);
        crearTextura(texturaHojas, pixelHojas);
    }

    void usarCesped() {
        usar(texturaCesped);
    }

    void usarLadrillo() {
        usar(texturaLadrillo);
    }

    void usarTejas() {
        usar(texturaTejas);
    }

    void usarMadera() {
        usar(texturaMadera);
    }

    void usarHojas() {
        usar(texturaHojas);
    }
}

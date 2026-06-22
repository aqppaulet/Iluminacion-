#include "Texturas.h"

#include <cstdint>
#include <fstream>
#include <string>
#include <vector>

#include "OpenGL.h"

namespace {
    GLuint texturaCesped = 0;
    GLuint texturaLadrillo = 0;
    GLuint texturaTejas = 0;
    GLuint texturaMadera = 0;
    GLuint texturaHojas = 0;

    uint16_t leer16(const std::vector<unsigned char>& datos, int pos) {
        return static_cast<uint16_t>(datos[pos] | (datos[pos + 1] << 8));
    }

    uint32_t leer32(const std::vector<unsigned char>& datos, int pos) {
        return static_cast<uint32_t>(
            datos[pos] |
            (datos[pos + 1] << 8) |
            (datos[pos + 2] << 16) |
            (datos[pos + 3] << 24)
        );
    }

    bool cargarBMP(const std::string& ruta, int& ancho, int& alto, std::vector<unsigned char>& pixeles) {
        std::ifstream archivo(ruta, std::ios::binary);
        if (!archivo) {
            return false;
        }

        std::vector<unsigned char> datos(
            (std::istreambuf_iterator<char>(archivo)),
            std::istreambuf_iterator<char>()
        );

        if (datos.size() < 54 || datos[0] != 'B' || datos[1] != 'M') {
            return false;
        }

        const int inicioPixeles = static_cast<int>(leer32(datos, 10));
        ancho = static_cast<int>(leer32(datos, 18));
        alto = static_cast<int>(leer32(datos, 22));
        const int bitsPorPixel = static_cast<int>(leer16(datos, 28));
        const int bytesPorPixel = bitsPorPixel / 8;

        if (ancho <= 0 || alto <= 0 || (bitsPorPixel != 24 && bitsPorPixel != 32)) {
            return false;
        }

        const int filaBMP = ((ancho * bytesPorPixel + 3) / 4) * 4;
        pixeles.resize(ancho * alto * 3);

        for (int y = 0; y < alto; ++y) {
            for (int x = 0; x < ancho; ++x) {
                const int origen = inicioPixeles + (alto - 1 - y) * filaBMP + x * bytesPorPixel;
                const int destino = (y * ancho + x) * 3;

                pixeles[destino] = datos[origen + 2];
                pixeles[destino + 1] = datos[origen + 1];
                pixeles[destino + 2] = datos[origen];
            }
        }

        return true;
    }

    void crearTexturaDesdeBMP(GLuint& textura, const char* ruta) {
        int ancho = 0;
        int alto = 0;
        std::vector<unsigned char> pixeles;

        if (!cargarBMP(ruta, ancho, alto, pixeles)) {
            return;
        }

        glGenTextures(1, &textura);
        glBindTexture(GL_TEXTURE_2D, textura);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, ancho, alto, 0, GL_RGB, GL_UNSIGNED_BYTE, pixeles.data());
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

        crearTexturaDesdeBMP(texturaCesped, "assets/textures/cesped.bmp");
        crearTexturaDesdeBMP(texturaLadrillo, "assets/textures/ladrillo.bmp");
        crearTexturaDesdeBMP(texturaTejas, "assets/textures/tejas.bmp");
        crearTexturaDesdeBMP(texturaMadera, "assets/textures/madera.bmp");
        crearTexturaDesdeBMP(texturaHojas, "assets/textures/hojas.bmp");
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

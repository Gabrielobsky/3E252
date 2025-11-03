#pragma once
#include <string>
#include <list>
#include <vector>
#include <iostream>
#include <ftxui/screen/screen.hpp>

using namespace std;
using namespace ftxui;

class Dibujo {
private:
    list<string> dibujo;
    int x = 0;
    int y = 0;

public:
    Dibujo(list<string> dibujo) {
        this->dibujo = dibujo;
    }

    void Imprimir(Screen &pantalla) {
        int fila = y;
        for (auto &linea : dibujo) {
            for (int i = 0; i < (int)linea.size(); i++) {
                int col = x + i;
                if (fila >= 0 && fila < pantalla.dimy() && col >= 0 && col < pantalla.dimx()) {
                    pantalla.PixelAt(col, fila).character = linea[i];
                }
            }
            fila++;
        }
    }

    void MoverDerecha() { x++; }
    void MoverIzquierda() { x--; }
    void MoverArriba() { y--; }
    void MoverAbajo() { y++; }

    void SetPos(int nx, int ny) { x = nx; y = ny; }
};

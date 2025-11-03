#include <iostream>
#include <thread>
#include <chrono>
#include <cstdlib>
#include <ftxui/screen/screen.hpp>
#include "Dibujo.hpp"

using namespace std;
using namespace ftxui;

int main() {
    Screen pantalla = Screen::Create(Dimension::Full(), Dimension::Fixed(20));
    
    Dibujo campo({
        "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~",
        "^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^",
        "============================================================",
    });
    campo.SetPos(0, 15);
    
    Dibujo fresa1({
        " (🍓🍓) "
    });
    fresa1.SetPos(10, 15);
    
    Dibujo fresa2({
        " (🍓🍓) "
    });
    fresa2.SetPos(35, 15);
    
    Dibujo arbol1({
        "  /\\  ",
        " /__\\ ",
        "  ||  ",
        "  ||  "
    });
    arbol1.SetPos(5, 11);
    
    Dibujo arbol2({
        "  /\\  ",
        " /__\\ ",
        "  ||  ",
        "  ||  "
    });
    arbol2.SetPos(25, 11);
    
    Dibujo arbol3({
        "  /\\  ",
        " /__\\ ",
        "  ||  ",
        "  ||  "
    });
    arbol3.SetPos(50, 11);

    Dibujo abeja({
        " -🐝- "
    });
    abeja.SetPos(5, 4);
    
    Dibujo nube({
        " _( )_ "
    });
    nube.SetPos(5, 3);
    
    Dibujo nube2({
        " _( )_ "
    });
    nube2.SetPos(5, 4);
    
    int dirAbeja = 1;
    int dirNube = 1; 
    int contadorNube = 0; 
    
    while (true) {
        pantalla.Clear();
        
        // Movimiento de la Abeja
        if (dirAbeja == 1) {
            abeja.MoverDerecha();
        } else {
            abeja.MoverIzquierda();
        }
        
        if (rand() % 2 == 0) {
            abeja.MoverArriba();
        } else {
            abeja.MoverAbajo();
        }
        
        if (rand() % 40 == 0) dirAbeja *= -1;
        
        contadorNube++;
        if (contadorNube % 2 == 0) { 
            if (dirNube == 1) {
                nube.MoverDerecha();
            } else {
                nube.MoverIzquierda();
            }
            if (rand() % 40 == 0) dirNube *= -1;
        }

        if (contadorNube % 6 == 0) { 
            if (dirNube == 1) {
                nube2.MoverDerecha();
            } else {
                nube2.MoverIzquierda();
            }
        }
        
        campo.Imprimir(pantalla);
        fresa1.Imprimir(pantalla);
        fresa2.Imprimir(pantalla);
        
        arbol1.Imprimir(pantalla);
        arbol2.Imprimir(pantalla);
        arbol3.Imprimir(pantalla);
        
        nube.Imprimir(pantalla);
        nube2.Imprimir(pantalla); 
        abeja.Imprimir(pantalla);
        
        pantalla.Print();
        cout << pantalla.ResetPosition();
        this_thread::sleep_for(chrono::milliseconds(120));
    }
    return 0;
}
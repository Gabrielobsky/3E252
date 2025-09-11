#pragma once
#include <Foco.hpp>

class SerieNavidad
{
private:
   Foco focos[10]
#pragma once
public:

    SerieNavidad() {}
    ~SerieNavidad() {}
    void Encender (){
        for (int numFoco = 0; numFoco < 10; numFoco++)
        {
           focos[numFocos].Encender();
        }
    }
    void Apagar()
};
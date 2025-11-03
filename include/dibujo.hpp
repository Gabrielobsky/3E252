#pragma once
#include <list>
#include <string>
#include <ftxui/screen/screen.hpp>
using namespace std;
using namespace ftxui;

class dibujo
{
private:
list<string> dibujo;
int x = 0;
int y = 0;

public:
dibujo(){
    dibujo (list<string> dibujo) {
        this->dibujo = dibujo;
        


    }
}

}
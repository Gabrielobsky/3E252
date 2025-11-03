#include <iostream>
using namespace std;

int main (int argc, char const *argv [])
 {
    int *pNumero = NULL;
    pNumero = new int;
    *pNumero = 25;
    
    std::cout << "direcction: " << pNumero << '\n';
    std::cout << "valor: " << *pNumero << '\n';

    cout << "tipos de datos: " << endl;
    cout << "Tamaño int: " <<  sizeof (int) << endl;
    cout << "Tamaño long: " << sizeof (long) << endl;
    cout << "Tamaño float: " << sizeof (float) << endl;
    cout << "Tamaño double: " << sizeof (double) << endl;
    cout << "Tamaño char: " << sizeof (char) << endl;
    cout << "Tamaño bool: " << sizeof (bool) << endl;
    cout << "Tamaño byte: " << sizeof (byte) << endl;

    return 0;
}
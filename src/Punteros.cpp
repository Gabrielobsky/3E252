#include <iostream>

int main () {
    int *pNum = NULL;

    pNum = new int;

    *pNum = 25;
    
    std::cout << "direcction: " << &pNum << '\n';
    
    std::cout << "valor: " << *pNum << '\n';

    sizeof (pNum);
    


    return 0;
}
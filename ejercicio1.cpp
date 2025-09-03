#include <iostream>
using namespace std;

void hola_mundo() {
    cout << "Hola mundo" << endl;
}

int main() {
    hola_mundo();
    std::cout << "Presiona Enter para salir...";
    std::cin.get(); // Espera a que el usuario presione Enter
    return 0;
}
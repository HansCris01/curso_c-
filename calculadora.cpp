#include <iostream>

int main() {
    // Declarar las variables para los dos números
    double numero1, numero2;

    // Pedir al usuario que ingrese los números
    std::cout << "Por favor, ingresa el primer numero: ";
    std::cin >> numero1;

    std::cout << "Por favor, ingresa el segundo numero: ";
    std::cin >> numero2;

    // Realizar las operaciones basicas
    double suma = numero1 + numero2;
    double resta = numero1 - numero2;
    double multiplicacion = numero1 * numero2;
    double division = numero1 / numero2; // La division puede dar un resultado con decimales

    // Mostrar los resultados en la consola
    std::cout << "-------------------------" << std::endl;
    std::cout << "Resultados:" << std::endl;
    std::cout << "Suma: " << suma << std::endl;
    std::cout << "Resta: " << resta << std::endl;
    std::cout << "Multiplicacion: " << multiplicacion << std::endl;
    std::cout << "Division: " << division << std::endl;
    std::cout << "-------------------------" << std::endl;

    // 👇 AÑADE ESTAS DOS LÍNEAS 👇
    std::cout << "Presiona Enter para salir...";
    std::cin.get(); // Lee el salto de linea del 'cin' anterior
    std::cin.get(); // Espera a que presiones Enter
    // 👆 AÑADE ESTAS DOS LÍNEAS 👆

    return 0;
}
#include <iostream>
using namespace std;

int main() {
    // Declaración de variables
    int a, b;
    float division;
    bool esMayor;

    // Entrada de datos
    cout << "Ingrese el primer numero entero: ";
    cin >> a;
    cout << "Ingrese el segundo numero entero: ";
    cin >> b;

    // Operadores aritméticos
    cout << "--- Operaciones aritmeticas ---" << endl;
    cout << "Suma: " << (a + b) << endl;
    cout << "Resta: " << (a - b) << endl;
    cout << "Multiplicacion: " << (a * b) << endl;
    if (b != 0) {
        division = (float)a / b;
        cout << "Division: " << division << endl;
        cout << "Residuo: " << (a % b) << endl;
    } else {
        cout << "No se puede dividir entre cero." << endl;
    }

    // Operadores de asignación
    cout << "--- Operadores de asignacion ---" << endl;
    int c = a;  // Asignación normal
    c += b;
    cout << "c += b -> " << c << endl;
    c -= b;
    cout << "c -= b -> " << c << endl;
    c *= b;
    cout << "c *= b -> " << c << endl;
    if (b != 0) {
        c /= b;
        cout << "c /= b -> " << c << endl;
    }

    // Operadores de comparación
    cout << "--- Comparaciones ---" << endl;
    cout << "a == b -> " << (a == b) << endl;
    cout << "a != b -> " << (a != b) << endl;
    cout << "a > b  -> " << (a > b) << endl;
    cout << "a < b  -> " << (a < b) << endl;
    cout << "a >= b -> " << (a >= b) << endl;
    cout << "a <= b -> " << (a <= b) << endl;

    // Operadores lógicos
    cout << "--- Logicos ---" << endl;
    esMayor = (a > b);
    cout << "(a > b) && (b > 0) -> " << (esMayor && (b > 0)) << endl;
    cout << "(a > b) || (b > 0) -> " << (esMayor || (b > 0)) << endl;
    cout << "!(a > b) -> " << (!esMayor) << endl;

    cout << "Presione para salir";
    cin.get();
    cin.get();

    return 0;
}

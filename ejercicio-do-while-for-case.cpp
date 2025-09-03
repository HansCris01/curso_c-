#include <iostream>
using namespace std;

int main() {
    int opcion;

    do {
        // Menú con switch
        cout << "\n========= MENU =========" << endl;
        cout << "1. Mostrar numeros del 1 al 10 (for)" << endl;
        cout << "2. Mostrar numeros pares hasta un limite (while)" << endl;
        cout << "3. Tabla de multiplicar de un numero (do-while)" << endl;
        cout << "4. Salir" << endl;
        cout << "Ingrese una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: {
                cout << "\n--- Numeros del 1 al 10 (for) ---" << endl;
                for (int i = 1; i <= 10; i++) {
                    cout << i << " ";
                }
                cout << endl;
                break;
            }
            case 2: {
                cout << "\n--- Numeros pares hasta un limite (while) ---" << endl;
                int limite;
                cout << "Ingrese el limite: ";
                cin >> limite;
                int i = 2;
                while (i <= limite) {
                    cout << i << " ";
                    i += 2;
                }
                cout << endl;
                break;
            }
            case 3: {
                cout << "\n--- Tabla de multiplicar (do-while) ---" << endl;
                int num, j = 1;
                cout << "Ingrese un numero: ";
                cin >> num;
                do {
                    cout << num << " x " << j << " = " << (num * j) << endl;
                    j++;
                } while (j <= 10);
                break;
            }
            case 4:
                cout << "Saliendo del programa..." << endl;
                break;
            default:
                cout << "Opcion invalida. Intente de nuevo." << endl;
        }

    } while (opcion != 4);

    return 0;
}

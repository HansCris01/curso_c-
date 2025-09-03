#include <iostream>
using namespace std;

int main() {

   double numero1, numero2;

   cout << "Ingresar el primer numero: "; 
   cin >> numero1;

   cout << "Ingresar el segundo numero: ";
   cin >> numero2;

   double suma, resta, multiplicacion, division;

   suma = numero1 + numero2;
   resta = numero1 - numero2;
   multiplicacion = numero1 * numero2;
   division = numero1 / numero2;

   cout << "Suma: " << suma << endl;
   cout << "Resta: " << resta << endl;
   cout << "Multiplicacion: " << multiplicacion << endl;
   cout << "Division: " << division << endl;
   cout << "------------" << endl;

   cout << "Presiona para salir";
   cin.get();
   cin.get();

   return 0;
}
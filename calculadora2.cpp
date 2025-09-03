#include <iostream>
using namespace std;

int main() {

  double numero1, numero2;

  cout << "Ingrese el primer numero: ";
  cin >> numero1;

  cout << "Ingrese el segundo numero: "; 
  cin >> numero2;

  double suma = numero1 + numero2;
  double resta = numero1 - numero2;
  double multiplicacion = numero1 * numero2;
  double division = numero1 / numero2;

  cout << "------------" << endl;
  cout << "Resultados: " << endl;
  cout << "Suma: " << suma << endl;
  cout << "Resta: " << resta << endl;
  cout << "Multiplicacion: " << multiplicacion << endl;
  cout << "Division: " << division << endl;
  cout << "-----------" << endl;

  cout << "Presione para salir";
  cin.get();
  cin.get();

  return 0;

}
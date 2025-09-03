#include <iostream>
using namespace std;

int main() {

  int a, b;
  float division;
  bool esMayor;

  cout << "Ingrese el primer numero entero: ";
  cin >> a;
  cout << "Ingrese el segundo numero entero: ";
  cin >> b;

  if (b != 0) {
      division = (float)a / b;
      cout << "Division: " << division << endl;
      cout << "Residuo: " << (a % b) << endl;
  } else {
    cout << "No se puede dividir entre cero." << endl;
  }

  //Operadores de asignacion
  cout << "-- Operadores de asignacion --" << endl;
  int c = a;
  c += b;
  cout << "c += b ->" << c << endl;  
  c -= b;
  cout << "c -= b ->" << c << endl;
  c *= b;
  cout << "c *= b ->" << c << endl;
  if (b != 0) {
    c /= b;
    cout << "c /= b ->" << c << endl;
  }

  //Operadores de compaeacion 
  cout << "-- Comparaciones --" << endl;
  cout << "a == b -> " << (a == b) << endl;
  cout << "a != b -> " << (a != b) << endl;
  cout << "a > b ->" << (a > b) << endl;
  cout << "a < b ->" << (a < b) << endl;
  cout << "a >= b ->" << (a >= b) << endl;
  cout << "a <= b ->" << (a <= b) << endl;

  //Operadores logicos 
  cout << "--- logicos ---" << endl;
  esMayor = (a > b);
  cout << "(a > b) && (b > 0)" << (esMayor && (b > 0)) << endl;
  cout << "(a > b) || (b > 0)" << (esMayor || (b > 0)) << endl;
  cout << "!(a > b) ->" << (!esMayor) << endl;

  cout << "Presione para salir";
  cin.get();
  cin.get();

  return 0;
}
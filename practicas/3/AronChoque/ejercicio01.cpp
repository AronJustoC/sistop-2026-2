#include <iostream>
using namespace std;

void saludo(string name){
  cout << "Hola " << name << "!" << endl;
}

int main (int argc, char *argv[]) {
  cout << "Hola mundo!" << endl;
  string nombre = "Aron";
  saludo(nombre);
  return 0;
}

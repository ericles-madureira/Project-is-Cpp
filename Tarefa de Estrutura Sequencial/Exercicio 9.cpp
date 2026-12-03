#include <iostream>
using namespace std;

int main() {
  float ipi, valor1, valor2, total;
  int codigo1, codigo2, quantidade1, quantidade2;

  cout << "Informe a porcentagem do IPI a ser acrescido: ";
  cin >> ipi;
  cout << "Informe o codigo da peça 1: ";
  cin >> codigo1;
  cout << "Informe o valor unitario da peça 1: ";
  cin >> valor1;
  cout << "Informe a quantidade de peças 1: ";
  cin >> quantidade1;
  cout << "Informe o codigo da peça 2: ";
  cin >> codigo2;
  cout << "Informe o valor unitario da peça 2: ";
  cin >> valor2;
  cout << "Informe a quantidade de peças 2: ";
  cin >> quantidade2;

  total = (valor1 * quantidade1 + valor2 * quantidade2) * (ipi / 100 + 1);
  
  cout << "Valor total a ser pago: R$ " << total << endl;

  return 0;
}


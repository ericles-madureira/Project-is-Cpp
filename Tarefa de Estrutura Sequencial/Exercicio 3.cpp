#include <iostream>
using namespace std;

int main() {
  float custofabrica, custoconsumidor;

  cout << "Digite o custo de fabrica do carro: R$ ";
  cin >> custofabrica;

  custoconsumidor = custofabrica * 1.12 * 1.3;

  cout << "O custo ao consumidor é de R$ " << custoconsumidor << endl;

  return 0;
}


#include <iostream>
using namespace std;
int main() {
    const int tamanho = 100;
    int numeros[tamanho];
    int soma = 0;
    
    cout << "Digite os 100 números inteiros:" << endl;
    
    for (int i = 0; i < tamanho; i++) {
        cout << "Número " << i + 1 << ": ";
        cin >> numeros[i];
        soma += numeros[i];
    }
    
    double media = static_cast<double>(soma) / tamanho;
    
    cout << "A média aritmética do conjunto é: " << media << endl;

    return 0;
}


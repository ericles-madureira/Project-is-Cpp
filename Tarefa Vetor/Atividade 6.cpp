#include <iostream>
#include <cmath>
using namespace std;
int main() {
	
    const int tamanho = 100;
    int numeros[tamanho];
    double soma = 0.0;

    cout << "Digite os 100 números inteiros:" << endl;
    
    for (int i = 0; i < tamanho; i++) {
        cout << "Número " << i + 1 << ": ";
        cin >> numeros[i];
        soma += numeros[i];
    }

    double media = soma / tamanho;

    double desvioMedio = 0.0;
    
    for (int i = 0; i < tamanho; i++) {
        desvioMedio += abs(numeros[i] - media);
    }
    desvioMedio /= tamanho;
    
    cout << "O desvio médio do conjunto é: " << desvioMedio << endl;

    return 0;
}


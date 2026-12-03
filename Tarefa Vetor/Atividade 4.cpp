#include <iostream>
using namespace std;
int main() {
	
    const int tamanho = 100;
    int numeros[tamanho];
    int menor = numeros[0];
    int maior = numeros[0];
    int amplitude = maior - menor;
    
    cout << "Digite os 100 números inteiros:" << endl;
    
    for (int i = 0; i < tamanho; i++) {
        cout << "Número " << i + 1 << ": ";
        cin >> numeros[i];
    }

    for (int i = 1; i < tamanho; i++) {
        if (numeros[i] < menor) {
            menor = numeros[i];
        }
        if (numeros[i] > maior) {
            maior = numeros[i];
        }
    }

    cout << "A amplitude total do conjunto é: " << amplitude << endl;

    return 0;
}


#include <iostream>
#include <cmath>
using namespace std;
int main(){
	
    const int tamanho = 100;
    int numeros[tamanho];
    double somaQuadrados = 0.0;

    cout << "Digite os 100 números inteiros:" << endl;
    
    for (int i = 0; i < tamanho; i++) {
        cout << "Número " << i + 1 << ": ";
        cin >> numeros[i];
        somaQuadrados += pow(numeros[i], 2);
    }

    double raizMediaQuadratica = sqrt(somaQuadrados / tamanho);

    cout << "A raiz média quadrática do conjunto é: " << raizMediaQuadratica << endl;

    return 0;
}


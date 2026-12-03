#include <iostream>
using namespace std;
int main() {
    const int tamanho = 100;
    int numeros[tamanho];
    int x;
    int i = 0;
    
    cout << "Digite os 100 números inteiros:" << endl;
    
    for (int i = 0; i < tamanho; i++) {
        cout << "Número " << i + 1 << ": ";
        cin >> numeros[i];
    }
    
    cout << "Digite o valor de x: ";
    cin >> x;
    
    while (i < tamanho && numeros[i] != x) {
        i++;
    }
    
    if (i < tamanho) {
    	
        cout << "O valor " << x << " existe no conjunto." << endl;
        } 
	else {
        cout << "O valor " << x << " não existe no conjunto." << endl;
    }
    
    return 0;
}


#include <iostream>
using namespace std;
int main(){
    const int tamanho = 50;
    int elementos[tamanho];
    
    cout << "Digite os " << tamanho << " elementos inteiros:" << endl;
    
    for (int i = 0; i < tamanho; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> elementos[i];
        
    }
    
    cout << "Elementos em ordem contrária:" << endl;
    for (int i = tamanho - 1; i >= 0; i--) {
        cout << elementos[i] << " ";
    }
    cout << endl;

    return 0;
}
]

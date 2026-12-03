#include <iostream>
using namespace std;

const int SIZE = 3;

int main() {
    int matriz[SIZE][SIZE];

    cout << "Digite os elementos da matriz:\n";
    
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cin >> matriz[i][j];
        }
    }

    
    int resultado = 1;  
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if ((i == j && matriz[i][j] != 1) || (i != j && matriz[i][j] != 0)) {
                resultado = 0;  
                break;
            }
        }
        if (resultado == 0) {
            break;
        }
    }
    
    if (resultado == 1) {
       cout << "A matriz é uma matriz identidade.\n";
    } else {
        cout << "A matriz não é uma matriz identidade.\n";
    }

    return 0;
}


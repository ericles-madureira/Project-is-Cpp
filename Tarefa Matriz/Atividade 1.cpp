#include <iostream>
using namespace std;

const int SIZE = 3;

int verificarDiagonaisIguais(int matriz[SIZE][SIZE]) {
    int somaDiagonalPrincipal = 0;
    int somaDiagonalSecundaria = 0;
    
    for (int i = 0; i < SIZE; i++) {
        somaDiagonalPrincipal += matriz[i][i];
    }
    
    for (int i = 0; i < SIZE; i++) {
        somaDiagonalSecundaria += matriz[i][SIZE - i - 1];
    }
    
    if (somaDiagonalPrincipal == somaDiagonalSecundaria) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    int matriz[SIZE][SIZE];


   cout << "Digite os elementos da matriz:\n";
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cin >> matriz[i][j];
        }
    }

    int resultado = verificarDiagonaisIguais(matriz);


    if (resultado == 1) {
       cout << "A soma dos elementos das diagonais é igual.\n";
    } else {
      cout << "A soma dos elementos das diagonais não é igual.\n";
    }

    return 0;
}


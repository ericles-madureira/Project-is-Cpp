#include <iostream>
using namespace std;

const int SIZE = 3;

int main() {
    int matrizA[SIZE][SIZE];
    int matrizB[SIZE][SIZE];
    int matrizResultado[SIZE][SIZE];

   
   cout << "Digite os elementos da matriz A:\n";
    
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
           cin >> matrizA[i][j];
        }
    }
    
   cout << "Digite os elementos da matriz B:\n";
   
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
           cin >> matrizB[i][j];
        }
    }
    
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            matrizResultado[i][j] = matrizA[i][j] + matrizB[i][j];
        }
    }
    
    cout << "Matriz resultante da adição de A e B:\n";
    
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cout << matrizResultado[i][j] << " ";
        }
       cout << "\n";
    }

    return 0;
}


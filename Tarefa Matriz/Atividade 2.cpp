#include <iostream>
using namespace std;

const int ROWS = 3;
const int COLS = 2;

int main() {
    int matrizA[ROWS][COLS];
    int matrizTransposta[COLS][ROWS];

 cout << "Digite os elementos da matriz A:\n";
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            std::cin >> matrizA[i][j];
        }
    }


    for (int i = 0; i < COLS; i++) {
        for (int j = 0; j < ROWS; j++) {
            matrizTransposta[i][j] = matrizA[j][i];
        }
    }
    
    cout << "Matriz transposta de At:\n";
    
    for (int i = 0; i < COLS; i++) {
        for (int j = 0; j < ROWS; j++) {
            std::cout << matrizTransposta[i][j] << " ";
        }
        
       cout << "\n";
    }

    return 0;
}


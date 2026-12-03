#include <iostream>
using namespace std;

const int SIZE = 3;

int lerMatriz(int matriz[SIZE][SIZE]) {
    cout << "Digite os elementos da matriz:\n";
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cin >> matriz[i][j];
        }
    }
    return 0;
}

int imprimirMatriz(int matriz[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cout << matriz[i][j] << " ";
        }
        cout << "\n";
    }
    return 0;
}

int subtrairMatrizes(int matrizA[SIZE][SIZE], int matrizB[SIZE][SIZE], int matrizResultado[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            matrizResultado[i][j] = matrizA[i][j] - matrizB[i][j];
        }
    }
    return 0;
}

int multiplicarMatrizes(int matrizA[SIZE][SIZE], int matrizB[SIZE][SIZE], int matrizResultado[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            matrizResultado[i][j] = 0;
            for (int k = 0; k < SIZE; k++) {
                matrizResultado[i][j] += matrizA[i][k] * matrizB[k][j];
            }
        }
    }
    return 0;
}

int verificarMatrizesSimetricas(int matrizA[SIZE][SIZE], int matrizB[SIZE][SIZE]) {
    int simetricas = 1;
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (matrizA[i][j] != matrizB[j][i]) {
                simetricas = 0;
                break;
            }
        }
        if (simetricas == 0) {
            break;
        }
    }
    return simetricas;
}

int verificarMatrizesIguais(int matrizA[SIZE][SIZE], int matrizB[SIZE][SIZE]) {
    int iguais = 1;
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (matrizA[i][j] != matrizB[i][j]) {
                iguais = 0;
                break;
            }
        }
        if (iguais == 0) {
            break;
        }
    }
    return iguais;
}

int main() {
    int matrizA[SIZE][SIZE];
    int matrizB[SIZE][SIZE];
    int matrizResultado[SIZE][SIZE];

    int opcao;

    do {
        cout << "\nMenu de escolha:\n";
        cout << "1. Ler matrizes\n";
        cout << "2. Calcular subtração das matrizes\n";
        cout << "3. Calcular multiplicação das matrizes\n";
        cout << "4. Verificar se as matrizes são simétricas\n";
        cout << "5. Verificar se as matrizes são iguais\n";
        cout << "0. Sair\n";
        cout << "Escolha uma opção: ";
    	cin >> opcao;

        switch (opcao) {
            case 1:
                lerMatriz(matrizA);
                lerMatriz(matrizB);
                break;
            case 2:
                subtrairMatrizes(matrizA, matrizB, matrizResultado);
                cout << "Resultado da subtração das matrizes:\n";
                imprimirMatriz(matrizResultado);
                break;
            case 3:
                multiplicarMatrizes(matrizA, matrizB, matrizResultado);
                cout << "Resultado da multiplicação das matrizes:\n";
                imprimirMatriz(matrizResultado);
                break;
            case 4:
                if (verificarMatrizesSimetricas(matrizA, matrizB)) {
                    cout << "As matrizes são simétricas.\n";
                } else {
                    cout << "As matrizes não são simétricas.\n";
                }
                break;
            case 5:
                if (verificarMatrizesIguais(matrizA, matrizB)) {
                    cout << "As matrizes são iguais.\n";
                } else {
                    cout << "As matrizes não são iguais.\n";
                }
                break;
            case 0:
                cout << "Saindo do programa.\n";
                break;
            default:
                cout << "Opção inválida. Tente novamente.\n";
        }
    } while (opcao != 0);

    return 0;
}


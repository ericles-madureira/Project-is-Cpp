#include <iostream>
using namespace std;
int main() {
    const int tamanho = 30;
    int conjunto1[tamanho];
    int conjunto2[tamanho];
    int conjuntoIntercale[tamanho * 2];
    int indiceConjunto1 = 0;
    int indiceConjunto2 = 0;
    int indiceConjuntoIntercale = 0;
    
    cout << "Digite os " << tamanho << " números inteiros do primeiro conjunto (ordenado):" << endl;
    
    for (int i = 0; i < tamanho; i++) {
        cout << "Número " << i + 1 << ": ";
        cin >> conjunto1[i];
    }
    

    cout << "Digite os " << tamanho << " números inteiros do segundo conjunto (ordenado):" << endl;
    
    for (int i = 0; i < tamanho; i++) {
        cout << "Número " << i + 1 << ": ";
        cin >> conjunto2[i];
    }

    while (indiceConjunto1 < tamanho && indiceConjunto2 < tamanho) {
        if (conjunto1[indiceConjunto1] <= conjunto2[indiceConjunto2]) {
            conjuntoIntercale[indiceConjuntoIntercale++] = conjunto1[indiceConjunto1++];
        } else {
            conjuntoIntercale[indiceConjuntoIntercale++] = conjunto2[indiceConjunto2++];
        }
    }
    
    while (indiceConjunto1 < tamanho) {
        conjuntoIntercale[indiceConjuntoIntercale++] = conjunto1[indiceConjunto1++];
    }

    while (indiceConjunto2 < tamanho) {
        conjuntoIntercale[indiceConjuntoIntercale++] = conjunto2[indiceConjunto2++];
    }
    
    cout << "Conjunto intercalado ordenado:" << endl;
    
    for (int i = 0; i < tamanho * 2; i++) {
        cout << conjuntoIntercale[i] << " ";
    }
    cout << endl;

    return 0;
}


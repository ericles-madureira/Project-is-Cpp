#include <iostream>
#include <vector>
#include <algorithm>

int menu() {
    std::cout << "1 - Ler Vetor A" << std::endl;
    std::cout << "2 - Ler Vetor B" << std::endl;
    std::cout << "3 - A U B" << std::endl;
    std::cout << "4 - A n B" << std::endl;
    std::cout << "5 - A - B" << std::endl;
    std::cout << "6 - B - A" << std::endl;
    std::cout << "7 - Verificar se A é subconjunto de B" << std::endl;
    std::cout << "8 - Verificar se B é subconjunto de A" << std::endl;
    std::cout << "9 - Verificar se A e B são conjuntos idênticos" << std::endl;
    std::cout << "10 - Verificar se A e B são conjuntos disjuntos" << std::endl;
    std::cout << "11 - Calcular o produto escalar entre A e B" << std::endl;
    std::cout << "12 - Encontrar a maior sub-cadeia ordenada em A" << std::endl;
    std::cout << "0 - Sair" << std::endl;
    std::cout << "Digite a opção desejada: ";

    int op;
    std::cin >> op;
    return op;
}

void lerConjunto(std::vector<int>& conjunto, int tamanho) {
    std::cout << "Digite os valores do conjunto:" << std::endl;
    for (int i = 0; i < tamanho; i++) {
        std::cout << "Elemento " << i + 1 << ": ";
        std::cin >> conjunto[i];
    }
}

void imprimirConjunto(const std::vector<int>& conjunto) {
    std::cout << "{ ";
    for (int i = 0; i < conjunto.size(); i++) {
        std::cout << conjunto[i];
        if (i < conjunto.size() - 1) {
            std::cout << ", ";
        }
    }
    std::cout << " }" << std::endl;
}

std::vector<int> uniaoConjuntos(const std::vector<int>& conjuntoA, const std::vector<int>& conjuntoB) {
    std::vector<int> conjuntoC = conjuntoA;
    for (int elemento : conjuntoB) {
        if (std::find(conjuntoC.begin(), conjuntoC.end(), elemento) == conjuntoC.end()) {
            conjuntoC.push_back(elemento);
        }
    }
    return conjuntoC;
}

std::vector<int> intersecaoConjuntos(const std::vector<int>& conjuntoA, const std::vector<int>& conjuntoB) {
    std::vector<int> conjuntoD;
    for (int elemento : conjuntoA) {
        if (std::find(conjuntoB.begin(), conjuntoB.end(), elemento) != conjuntoB.end()) {
            conjuntoD.push_back(elemento);
        }
    }
    return conjuntoD;
}

std::vector<int> diferencaConjuntos(const std::vector<int>& conjuntoA, const std::vector<int>& conjuntoB) {
    std::vector<int> conjuntoE;
    for (int elemento : conjuntoA) {
        if (std::find(conjuntoB.begin(), conjuntoB.end(), elemento) == conjuntoB.end()) {
            conjuntoE.push_back(elemento);
        }
    }
    return conjuntoE;
}

bool ehSubconjunto(const std::vector<int>& conjuntoA, const std::vector<int>& conjuntoB) {
    for (int elemento : conjuntoA) {
        if (std::find(conjuntoB.begin(), conjuntoB.end(), elemento) == conjuntoB.end()) {
            return false;
        }
    }
    return true;
}

bool saoIdenticos(const std::vector<int>& conjuntoA, const std::vector<int>& conjuntoB) {
    if (conjuntoA.size() != conjuntoB.size()) {
        return false;
    }

    std::vector<int> tempA = conjuntoA;
    std::vector<int> tempB = conjuntoB;
    std::sort(tempA.begin(), tempA.end());
    std::sort(tempB.begin(), tempB.end());

    return tempA == tempB;
}

bool saoDisjuntos(const std::vector<int>& conjuntoA, const std::vector<int>& conjuntoB) {
    for (int elemento : conjuntoA) {
        if (std::find(conjuntoB.begin(), conjuntoB.end(), elemento) != conjuntoB.end()) {
            return false;
        }
    }
    return true;
}

int calcularProdutoEscalar(const std::vector<int>& conjuntoA, const std::vector<int>& conjuntoB) {
    int produtoEscalar = 0;
    for (int i = 0; i < conjuntoA.size(); i++) {
        produtoEscalar += conjuntoA[i] * conjuntoB[i];
    }
    return produtoEscalar;
}

std::vector<int> encontrarSubCadeiaOrdenada(const std::vector<int>& conjuntoA) {
    std::vector<int> subCadeia;
    std::vector<int> maiorSubCadeia;

    for (int i = 0; i < conjuntoA.size() - 1; i++) {
        subCadeia.push_back(conjuntoA[i]);
        if (conjuntoA[i] > conjuntoA[i + 1]) {
            if (subCadeia.size() > maiorSubCadeia.size()) {
                maiorSubCadeia = subCadeia;
            }
            subCadeia.clear();
        }
    }

    return maiorSubCadeia;
}

int main() {
    const int TAMANHO = 30;
    std::vector<int> conjuntoA(TAMANHO);
    std::vector<int> conjuntoB(TAMANHO);

    int opcao = menu();
    while (opcao != 0) {
        switch (opcao) {
            case 1:
                lerConjunto(conjuntoA, TAMANHO);
                break;
            case 2:
                lerConjunto(conjuntoB, TAMANHO);
                break;
            case 3:
                std::cout << "Conjunto A U B: ";
                imprimirConjunto(uniaoConjuntos(conjuntoA, conjuntoB));
                break;
            case 4:
                std::cout << "Conjunto A n B: ";
                imprimirConjunto(intersecaoConjuntos(conjuntoA, conjuntoB));
                break;
            case 5:
                std::cout << "Conjunto A - B: ";
                imprimirConjunto(diferencaConjuntos(conjuntoA, conjuntoB));
                break;
            case 6:
                std::cout << "Conjunto B - A: ";
                imprimirConjunto(diferencaConjuntos(conjuntoB, conjuntoA));
                break;
            case 7:
                if (ehSubconjunto(conjuntoA, conjuntoB)) {
                    std::cout << "A é subconjunto de B" << std::endl;
                } else {
                    std::cout << "A não é subconjunto de B" << std::endl;
                }
                break;
            case 8:
                if (ehSubconjunto(conjuntoB, conjuntoA)) {
                    std::cout << "B é subconjunto de A" << std::endl;
                } else {
                    std::cout << "B não é subconjunto de A" << std::endl;
                }
                break;
            case 9:
                if (saoIdenticos(conjuntoA, conjuntoB)) {
                    std::cout << "A e B são conjuntos idênticos" << std::endl;
                } else {
                    std::cout << "A e B não são conjuntos idênticos" << std::endl;
                }
                break;
            case 10:
                if (saoDisjuntos(conjuntoA, conjuntoB)) {
                    std::cout << "A e B são conjuntos disjuntos" << std::endl;
                } else {
                    std::cout << "A e B não são conjuntos disjuntos" << std::endl;
                }
                break;
            case 11:
                std::cout << "Produto Escalar entre A e B: " << calcularProdutoEscalar(conjuntoA, conjuntoB) << std::endl;
                break;
            case 12:
                std::cout << "Maior sub-cadeia ordenada em A: ";
                imprimirConjunto(encontrarSubCadeiaOrdenada(conjuntoA));
                break;
            default:
                std::cout << "Opção inválida. Tente novamente." << std::endl;
                break;
        }
        opcao = menu();
    }

    return 0;
}


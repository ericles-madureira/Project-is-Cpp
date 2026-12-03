#include <iostream>

using namespace std;

int main() {
    float diaria_normal, diaria_promocao, valor_medio_arrecadado_sem_promocao, valor_medio_arrecadado_com_promocao, lucro_prejuizo_mensal;
    int num_apartamentos = 42, meses_fora_alta_temporada = 7;
    float taxa_promocao = 0.22, taxa_ocupacao_sem_promocao = 0.4, taxa_ocupacao_com_promocao = 0.7;

    cout << "Digite o valor da diaria normal: ";
    cin >> diaria_normal;

    diaria_promocao = diaria_normal * (1 - taxa_promocao);

    valor_medio_arrecadado_sem_promocao = num_apartamentos * diaria_normal * 30 * taxa_ocupacao_sem_promocao;

    valor_medio_arrecadado_com_promocao = num_apartamentos * diaria_promocao * 30 * taxa_ocupacao_com_promocao;

    lucro_prejuizo_mensal = valor_medio_arrecadado_com_promocao - valor_medio_arrecadado_sem_promocao;

    cout << "Valor da diaria no periodo da promocao: R$ " << diaria_promocao << endl;
    cout << "Valor medio arrecadado sem promocao, durante um mes: R$ " << valor_medio_arrecadado_sem_promocao << endl;
    cout << "Valor medio arrecadado com promocao, durante um mes: R$ " << valor_medio_arrecadado_com_promocao << endl;
    cout << "Lucro ou prejuizo mensal com a promocao: R$ " << lucro_prejuizo_mensal << endl;

    return 0;
}


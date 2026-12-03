#include <iostream>

using namespace std;

int main() {
    float qtd_farinha, valor_kg_farinha, qtd_agua, valor_litro_agua, qtd_energia, valor_kw_hora, percentual_imposto, custo_fabricacao, valor_venda;

    cout << "Digite a quantidade de kg de farinha: ";
    cin >> qtd_farinha;

    cout << "Digite o valor do kg de farinha: ";
    cin >> valor_kg_farinha;

    cout << "Digite a quantidade de litros de agua: ";
    cin >> qtd_agua;

    cout << "Digite o valor do litro de agua: ";
    cin >> valor_litro_agua;

    cout << "Digite a quantidade de kw/h de energia: ";
    cin >> qtd_energia;

    cout << "Digite o valor do kw/h de energia: ";
    cin >> valor_kw_hora;

    cout << "Digite o percentual do imposto: ";
    cin >> percentual_imposto;

   
    float custo_farinha = qtd_farinha * valor_kg_farinha;
    float custo_agua = qtd_agua * valor_litro_agua;
    float custo_energia = qtd_energia * valor_kw_hora;
    float custo_total = custo_farinha + custo_agua + custo_energia;
    float imposto = custo_total * (percentual_imposto / 100.0);
    custo_fabricacao = custo_total + imposto;

  
    float lucro = custo_fabricacao * 0.3;
    valor_venda = custo_fabricacao + lucro;

    cout << "Preco de custo: R$ " << custo_fabricacao << endl;
    cout << "Valor de venda: R$ " << valor_venda << endl;

    return 0;
}


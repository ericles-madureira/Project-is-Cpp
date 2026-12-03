#include <iostream>

using namespace std;

int main()
{
    int numeroFuncionario, horasTrabalhadas, numeroFilhos;
    float valorHora, salarioFamilia, salarioTotal;

    cout << "Digite o número do funcionario: ";
    cin >> numeroFuncionario;

    cout << "Digite o numero de horas trabalhadas: ";
    cin >> horasTrabalhadas;

    cout << "Digite o valor que recebe por hora: ";
    cin >> valorHora;

    cout << "Digite o numero de filhos com idade menor que 14 anos: ";
    cin >> numeroFilhos;

    cout << "Digite o valor do salario familia: ";
    cin >> salarioFamilia;

    salarioTotal = horasTrabalhadas * valorHora + (numeroFilhos * salarioFamilia);

    cout << "O funcionário de numero " << numeroFuncionario << " tem um salario total de R$" << salarioTotal << endl;

    return 0;
}


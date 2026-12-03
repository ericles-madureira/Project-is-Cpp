#include <iostream>

using namespace std;

int main() {
    int anos, meses, dias, idadedias;
    
    cout << "Informe a idade em anos: ";
    cin >> anos;
    cout << "Informe a idade em meses: ";
    cin >> meses;
    cout << "Informe a idade em dias: ";
    cin >> dias;
    
    idadedias = (anos * 365) + (meses * 30) + dias;
    
    cout << "A idade em dias é: " << idadedias << endl;
    
    return 0;
}


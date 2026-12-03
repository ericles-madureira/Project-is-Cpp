#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double base, altura, volume;

    cout << "Digite a base da piramide: ";
    cin >> base;

    cout << "Digite a altura da piramide: ";
    cin >> altura;

    volume = (1.0/3.0) * base * altura;

    cout << "O volume da piramide e: " << volume << endl;

    return 0;
}


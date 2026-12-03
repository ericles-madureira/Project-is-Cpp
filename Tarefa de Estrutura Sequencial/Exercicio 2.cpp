#include <iostream>
using namespace std;

int main() {
    double fahrenheit, celsius, polegadas, milimetros;

    cout << "Digite a temperatura em Fahrenheit: ";
    cin >> fahrenheit;
    celsius = (fahrenheit - 32) * 5 / 9;
    cout << "A temperatura em Celsius e: " << celsius << endl;

    cout << "Digite a quantidade de chuva em polegadas: ";
    cin >> polegadas;
    milimetros = polegadas * 25.4;
    cout << "A quantidade de chuva em milimetros e: " << milimetros << endl;

    return 0;
}


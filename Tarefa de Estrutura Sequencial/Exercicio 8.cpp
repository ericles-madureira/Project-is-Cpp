#include <iostream>

using namespace std;

int main() {
    int duracaosegundos, horas, minutos, segundos;

    cout << "Digite o tempo de duração do evento em segundos: ";
    cin >> duracaosegundos;

    horas = duracaosegundos / 3600;
    minutos = (duracaosegundos % 3600) / 60;
    segundos = duracaosegundos % 60;

    cout << "O evento durou " << horas << " horas, " << minutos << " minutos e " << segundos << " segundos." << endl;

    return 0;
}


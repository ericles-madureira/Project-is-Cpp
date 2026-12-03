#include <iostream>
#include <cmath> 

using namespace std;

int main()
{
    float x1, y1, x2, y2, distancia; 

    cout << "Digite as coordenadas do ponto A (x1, y1): ";
    cin >> x1 >> y1;

    cout << "Digite as coordenadas do ponto B (x2, y2): ";
    cin >> x2 >> y2;

    distancia = sqrt(pow((x2 - x1), 2) + pow((y2 - y1), 2)); 

    cout << "A distancia entre os pontos A e B e: " << distancia << endl;

    return 0;
}


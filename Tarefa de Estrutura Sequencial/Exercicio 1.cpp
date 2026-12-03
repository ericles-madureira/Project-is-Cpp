#include <iostream>
#include <math.h>
using namespace std;

int main()
{
	float r, h, areabase, arealado, arealata;
	
    cout.precision(2);
    cout << fixed; 
    
	cout << "Digite o valor o do raio: ";
	cin >> r;

	cout << "Digite o valor da altura: ";
	cin >> h;

	areabase = M_PI * pow(r, 2) * 2;
	arealado = 2 * M_PI * r * h;
	arealata = areabase + arealado;

	cout << "O Custo sera : R$ " << arealata * 100 << endl;

	return 0;
}

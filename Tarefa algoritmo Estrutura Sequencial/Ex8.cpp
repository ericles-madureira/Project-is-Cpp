#include <iostream>
using namespace std;
 
int main() {
    int anos, meses, dias;
    cin >> anos >> meses >> dias;
    cout << "Anos: " << anos << endl;
    cout << "Meses: " << meses << endl;
    cout << "Dias: " << dias << endl;
    meses += anos*12;
    dias += meses*30;
    cout << "Sua idade em dias: " << dias << endl;;
    return 0;
}

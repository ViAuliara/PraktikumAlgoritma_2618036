#include <iostream>
using namespace std;

int main() {
    float celcius, fahrenheit, reamur, kelvin;

    cout << "\t PROGRAM KONVERSI SUHU" << endl << endl;
    cout << "Masukan Suhu(Celcius) = ";
    cin >> celcius;

    fahrenheit = (celcius * 9 / 5) + 32;
    reamur     = celcius * 4 / 5;
    kelvin     = celcius + 273.15;

    cout << "Jadi," << endl;
    cout << "\t" << celcius << " derajat celcius \t\t = " << fahrenheit << " derajat fahrenheit" << endl;
    cout << "\t" << fahrenheit << " derajat fahrenheit \t = " << reamur << " derajat reamur" << endl;
    cout << "\t" << reamur << " derajat reamur \t\t = " << kelvin << " derajat kelvin" << endl;

    return 0;
}

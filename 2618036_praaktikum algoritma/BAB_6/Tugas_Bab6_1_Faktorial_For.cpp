#include <iostream>
using namespace std;

int main() {
    int n;
    unsigned long long faktorial = 1;

    cout << "##  Vivi Aulia Rahma - 2618036 ##" << endl;
    cout << "==================================" << endl;
    cout << "##  Program C++ Hitung Faktorial ##" << endl;
    cout << "==================================" << endl << endl;

    cout << "Input angka: ";
    cin >> n;

    cout << n << "! = ";
    for (int i = 1; i <= n; i++) {
        faktorial *= i;
        cout << i;
        if (i < n) cout << " * ";
    }
    cout << " = " << faktorial << endl;

    cout << endl << "--------------------------------" << endl;
    return 0;
}

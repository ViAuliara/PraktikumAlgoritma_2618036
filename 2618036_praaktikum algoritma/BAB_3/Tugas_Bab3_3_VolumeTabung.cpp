#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float r, t;
    cout << "=== Program Menghitung Volume tabung===" << endl;
    cout << " Masukan jari-jari tabung    :";
    cin >> r;
    cout << " Masukan tinggi tabung       :";
    cin >> t;

    float volume = M_PI * r * r * t;
    cout << " Volume tinggi tabung adalah :" << volume << endl;

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int n, i = 1;
    int total = 0;

    cout << "##                2618036       ##" << endl;
    cout << "## Program C++ Penjumlahan Deret ##" << endl;
    cout << "===================================" << endl << endl;

    cout << "Jumlah deret yang diinginkan: ";
    cin >> n;
    cout << endl;

    while (i <= n) {
        total += i;
        cout << i;
        if (i < n) cout << " + ";
        i++;
    }
    cout << " = " << total << endl;

    cout << endl << "--------------------------------" << endl;
    return 0;
}

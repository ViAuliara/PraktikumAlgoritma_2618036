#include <iostream>
using namespace std;

int main() {
    cout << "   2618036 + 4 || Vivi Aulia Rahma" << endl;
    cout << "        TUGAS BAB 7" << endl;
    cout << "=====================================" << endl;

    int n, i, j;

    cout << " 1. Membuat Kotak Angka Diagonal" << endl;
    cout << "   Masukkan ukuran kotak: ";
    cin >> n;
    cout << endl;

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            if (i == j)
                cout << 1 << " ";
            else
                cout << 0 << " ";
        }
        cout << endl;
    }

    cout << endl;
    cout << " 2.Membuat Segitiga Terbalik Genap" << endl;
    cout << "   Masukkan ukuran segitiga: ";
    cin >> n;
    cout << endl;

    i = 1;
    while (i <= n) {
        int angka = 2;
        j = 1;
        while (j <= n - i + 1) {
            cout << angka << " ";
            angka += 2;
            j++;
        }
        cout << endl;
        i++;
    }

    cout << endl;
    cout << " 3. Membuat Segitiga Siku-siku Huruf" << endl;
    cout << "   Masukkan ukuran segitiga siku-siku: ";
    cin >> n;
    cout << endl;

    i = 1;
    do {
        char huruf = 'A';
        j = 1;
        do {
            cout << huruf << " ";
            huruf++;
            j++;
        } while (j <= i);
        cout << endl;
        i++;
    } while (i <= n);

    return 0;
}

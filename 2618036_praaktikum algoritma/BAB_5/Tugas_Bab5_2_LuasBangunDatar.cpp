#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama, nim;
    int pilihan;

    cout << " ==== MENGHITUNG LUAS BANGUN DATAR ====" << endl;
    cout << "1. Persegi" << endl;
    cout << "2. Persegi panjang" << endl;
    cout << "3. Segitiga" << endl;
    cout << "Pilih (1-3): ";
    cin >> pilihan;

    switch (pilihan) {
        case 1: {
            float sisi;
            cout << "Masukkan sisi   : ";
            cin >> sisi;
            cout << "Luas persegi = " << sisi * sisi << endl;
            break;
        }
        case 2: {
            float panjang, lebar;
            cout << "Masukkan panjang: ";
            cin >> panjang;
            cout << "Masukkan lebar  : ";
            cin >> lebar;
            cout << "Luas persegi panjang = " << panjang * lebar << endl;
            break;
        }
        case 3: {
            float alas, tinggi;
            cout << "Masukkan alas   : ";
            cin >> alas;
            cout << "Masukkan tinggi : ";
            cin >> tinggi;
            cout << "Luas segitiga = " << 0.5 * alas * tinggi << endl;
            break;
        }
        default:
            cout << "Pilihan tidak valid" << endl;
            break;
    }

    return 0;
}

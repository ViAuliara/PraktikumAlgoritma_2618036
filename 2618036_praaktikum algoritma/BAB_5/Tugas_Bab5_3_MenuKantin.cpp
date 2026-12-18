#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama, namaMenu;
    int pilihan, jumlah, harga = 0;
    bool valid = true;

    cout << "Masukkan Nama Pemesan: ";
    getline(cin, nama);

    cout << "\n=== MENU KANTIN ===\n";
    cout << "1. Nasi Goreng - Rp15000\n";
    cout << "2. Mie Goreng  - Rp12000\n";
    cout << "3. Bakso       - Rp10000\n";
    cout << "4. Es Teh      - Rp5000\n";
    cout << "Pilih menu: ";
    cin >> pilihan;

    switch (pilihan) {
        case 1:
            namaMenu = "Nasi Goreng";
            harga = 15000;
            break;
        case 2:
            namaMenu = "Mie Goreng";
            harga = 12000;
            break;
        case 3:
            namaMenu = "Bakso";
            harga = 10000;
            break;
        case 4:
            namaMenu = "Es Teh";
            harga = 5000;
            break;
        default:
            valid = false;
            cout << "Pilihan menu tidak valid!\n";
            break;
    }

    if (valid) {
        cout << "Masukkan jumlah pesanan: ";
        cin >> jumlah;

        int total = harga * jumlah;
        int diskon = 0;

        if (total > 40000) {
            diskon = total * 8 / 100;
        }

        int totalBayar = total - diskon;

        cout << "\n===== STRUK PEMBAYARAN =====\n";
        cout << "Nama Pemesan    : " << nama << endl;
        cout << "Nama Menu       : " << namaMenu << endl;
        cout << "Harga Satuan    : Rp" << harga << endl;
        cout << "Jumlah Pesanan  : " << jumlah << endl;
        cout << "Total Pesanan   : Rp" << total << endl;
        cout << "Diskon 8%       : Rp" << diskon << endl;
        cout << "Total Pembayaran: Rp" << totalBayar << endl;
        cout << "Terima kasih telah memesan!\n";
    }

    return 0;
}

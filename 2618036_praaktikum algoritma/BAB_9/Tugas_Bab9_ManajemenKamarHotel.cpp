#include <iostream>
#include <string>
using namespace std;

int main() {
    string dataKamar[100][2];
    int hargaKamar[100][1];
    int jumlahKamar;
    int totalTerisi = 0, totalKosong = 0, totalPendapatan = 0;

    cout << "=== PROGRAM MANAJEMEN KAMAR HOTEL ===" << endl;
    cout << "Masukkan jumlah kamar: ";
    cin >> jumlahKamar;

    cout << "\n--- INPUT DATA KAMAR HOTEL ---\n" << endl;
    for (int i = 0; i < jumlahKamar; i++) {
        cout << "Kamar ke-" << i + 1 << endl;
        cout << "Nomor kamar: ";
        cin >> dataKamar[i][0];
        cout << "Status (Terisi/Kosong): ";
        cin >> dataKamar[i][1];
        cout << "Harga per malam (angka): ";
        cin >> hargaKamar[i][0];
        cout << endl;
    }

    cout << "--- DATA KAMAR HOTEL ---" << endl;
    cout << "=======================================================" << endl;
    cout << "No | Nomor Kamar | Status   | Harga per Malam" << endl;
    cout << "=======================================================" << endl;
    for (int i = 0; i < jumlahKamar; i++) {
        cout << i + 1 << "  | "
             << dataKamar[i][0] << "           | "
             << dataKamar[i][1] << "    | "
             << hargaKamar[i][0] << endl;
    }
    cout << "=======================================================" << endl;

    for (int i = 0; i < jumlahKamar; i++) {
        if (dataKamar[i][1] == "Terisi") {
            totalTerisi++;
            totalPendapatan += hargaKamar[i][0];
        } else if (dataKamar[i][1] == "Kosong") {
            totalKosong++;
        }
    }
    cout << endl;
    cout << "Total kamar terisi  : " << totalTerisi << endl;
    cout << "Total kamar kosong  : " << totalKosong << endl;
    cout << "Total pendapatan    : Rp " << totalPendapatan << endl;

    return 0;
}

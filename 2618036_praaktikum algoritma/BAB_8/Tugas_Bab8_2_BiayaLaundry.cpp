#include <iostream>
#include <string>
using namespace std;

// Konstanta tarif per kg
const int tarifCuciBiasa = 5000;
const int tarifCuciSetrika = 7000;

// Variabel global untuk pilihan jenis layanan
int pilihan;

// Function void: input nama dan no. HP (getline agar nama bisa memakai spasi)
void dataPelanggan()
{
    string nama, noHP;
    cout << "Masukan Nama Pelanggan : ";
    getline(cin, nama);
    cout << "Masukan No. HP : ";
    getline(cin, noHP);
    cout << "Selamat datang, " << nama << "!" << endl;
}

// Function void: menampilkan garis (=)
void Garis()
{
    for (int i = 0; i < 30; i++)
    {
        cout << "=";
    }
    cout << endl;
}

// Function void: menampilkan informasi tarif
void tampilkanTarif()
{
    cout << "Tarif Laundry per Kg:" << endl;
    cout << "Cuci + Setrika: Rp " << tarifCuciSetrika << "/kg" << endl;
    cout << "Cuci Biasa: Rp " << tarifCuciBiasa << "/kg" << endl;
}

// Function non-void: hitung biaya cuci + setrika
int hitungCuciSetrika(int berat)
{
    return berat * tarifCuciSetrika;
}

// Function non-void: hitung biaya cuci biasa
int hitungCuciBiasa(int berat)
{
    return berat * tarifCuciBiasa;
}

int main()
{
    // Variabel lokal (scope hanya di main)
    int berat, biaya;

    dataPelanggan();
    Garis();

    cout << "\nPilih Jenis Layanan :" << endl;
    cout << "1. Cuci + Setrika" << endl;
    cout << "2. Cuci Biasa" << endl;
    cout << "Pilihanmu = ";
    cin >> pilihan;
    Garis();

    // If else untuk pilihan jenis layanan
    if (pilihan == 1)
    {
        cout << "Pilihanmu adalah Cuci + Setrika" << endl;
        cout << "Masukkan berat pakaian (kg): ";
        cin >> berat;
        biaya = hitungCuciSetrika(berat);
        cout << "Biaya Laundry = Rp " << biaya << endl;
        cout << "Detail: " << berat << " kg x Rp " << tarifCuciSetrika << endl;
    }
    else if (pilihan == 2)
    {
        cout << "Pilihanmu adalah Cuci Biasa" << endl;
        cout << "Masukkan berat pakaian (kg): ";
        cin >> berat;
        biaya = hitungCuciBiasa(berat);
        cout << "Biaya Laundry = Rp " << biaya << endl;
        cout << "Detail: " << berat << " kg x Rp " << tarifCuciBiasa << endl;
    }
    else
    {
        cout << "Pilihan tidak valid!" << endl;
    }
    Garis();

    cout << endl;
    tampilkanTarif();

    return 0;
}

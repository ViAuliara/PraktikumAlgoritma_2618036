#include <iostream>
#include <string>
using namespace std;

const double PI = 3.14159;

// Variabel global untuk pilihan
int pilihan;

// Function non-void: mengembalikan garis '=' menggunakan for
string garis()
{
    string g = "";
    for (int i = 0; i < 45; i++)
    {
        g += "=";
    }
    return g;
}

// Function void: data diri (getline agar bisa memakai spasi)
void DataDiri()
{
    string nama, nim;
    cout << "Masukan Nama Lengkap Anda : ";
    getline(cin, nama);
    cout << "Masukan Nim Anda : ";
    getline(cin, nim);
    cout << garis() << endl;
}

// Function void: menu bangun datar
void BangunDatar()
{
    cout << "\n=== BANGUN DATAR ===" << endl;
    cout << "1. Persegi" << endl;
    cout << "2. Persegi panjang" << endl;
    cout << "3. Segitiga" << endl;
    cout << "4. Lingkaran" << endl;
    cout << "5. Keluar" << endl;
    cout << "Masukan Pilihan Bangun Datar : ";
    cin >> pilihan;

    switch (pilihan)
    {
    case 1:
        cout << "Pilihan Anda Adalah Persegi" << endl;
        break;
    case 2:
        cout << "Pilihan Anda Adalah Persegi Panjang" << endl;
        break;
    case 3:
        cout << "Pilihan Anda Adalah Segitiga" << endl;
        break;
    case 4:
        cout << "Pilihan Anda Adalah Lingkaran" << endl;
        break;
    case 5:
        cout << "Pilihan Anda Adalah Keluar" << endl;
        break;
    default:
        cout << "Pilihan tidak valid!" << endl;
    }
}

// Function void: menghitung luas / volume
void Hitung()
{
    // Variabel lokal (scope hanya di dalam function ini)
    int jenis;
    double sisi, panjang, lebar, tinggi, alas, tinggiPrisma, jari;

    if (pilihan < 1 || pilihan > 4)
    {
        return;
    }

    cout << "\nKamu ingin Hitung Luas(1)/Volume(2) ? ";
    cin >> jenis;

    if (jenis == 1)
    {
        // ===== LUAS =====
        switch (pilihan)
        {
        case 1:
            cout << "Masukan sisi : ";
            cin >> sisi;
            cout << "Luas Persegi : sisi x sisi = " << sisi * sisi << endl;
            break;
        case 2:
            cout << "Masukan panjang : ";
            cin >> panjang;
            cout << "Masukan lebar : ";
            cin >> lebar;
            cout << "Luas Persegi Panjang : panjang x lebar = " << panjang * lebar << endl;
            break;
        case 3:
            cout << "Masukan alas : ";
            cin >> alas;
            cout << "Masukan tinggi : ";
            cin >> tinggi;
            cout << "Luas Segitiga : 1/2 x alas x tinggi = " << 0.5 * alas * tinggi << endl;
            break;
        case 4:
            cout << "Masukan jari-jari : ";
            cin >> jari;
            cout << "Luas Lingkaran : phi x r x r = " << PI * jari * jari << endl;
            break;
        }
    }
    else if (jenis == 2)
    {
        // ===== VOLUME =====
        switch (pilihan)
        {
        case 1:
            cout << "Masukan sisi : ";
            cin >> sisi;
            cout << "Volume Kubus : sisi x sisi x sisi = " << sisi * sisi * sisi << endl;
            break;
        case 2:
            cout << "Masukan panjang : ";
            cin >> panjang;
            cout << "Masukan lebar : ";
            cin >> lebar;
            cout << "Masukan tinggi : ";
            cin >> tinggi;
            cout << "Volume Balok : panjang x lebar x tinggi = " << panjang * lebar * tinggi << endl;
            break;
        case 3:
            cout << "Masukan alas : ";
            cin >> alas;
            cout << "Masukan tinggi segitiga : ";
            cin >> tinggi;
            cout << "Masukan tinggi prisma : ";
            cin >> tinggiPrisma;
            cout << "Volume Prisma Segitiga : (1/2 x alas  x tinggi) x tinggiPrisma = "
                 << (0.5 * alas * tinggi) * tinggiPrisma << endl;
            break;
        case 4:
            cout << "Masukan jari-jari : ";
            cin >> jari;
            cout << "Masukan tinggi tabung : ";
            cin >> tinggi;
            cout << "Volume Tabung : phi x r x r x tinggi = " << PI * jari * jari * tinggi << endl;
            break;
        }
    }
    else
    {
        cout << "Pilihan Luas/Volume tidak valid!" << endl;
    }
}

int main()
{
    char ulang;

    DataDiri();

    do
    {
        BangunDatar();

        if (pilihan == 5)
        {
            break; // keluar dari program
        }

        Hitung();

        cout << "\n" << garis() << endl;
        cout << "\nApakah ingin menghitung lagi? (y/n): ";
        cin >> ulang;
    } while (ulang == 'y' || ulang == 'Y');

    cout << "\nSELAMAT KAMU TELAH MENYELESAIKAN LATIHAN !!!" << endl;

    return 0;
}

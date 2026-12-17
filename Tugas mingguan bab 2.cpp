#include <iostream>
#include <string>
using namespace std;

int main () {
	string nama, kelas;
	int nim, semester, ipk;
	
	cout << " PRAKTIKUM ALGORITMA 2026\n\n";
	cout << " Masukan Nama 		: ";
	getline (cin, nama);
	cout << " Masukan Nim 		:" ;
	cin >> nim ;
	cout << "Masukan kelas 		:" ;
	cin >> kelas;
	cout << " Masukan Semester 	:" ;
	cin >> semester;
	cout << "Masukan Ipk 		:" ;
	cin >> ipk;
	
	cout << "\nBIODATA MAHASISWA\n" ;
	cout << "========================\n" ;
	cout << "Nama    :" << nama << endl;
	cout << "Kelas   :" << kelas << endl;
	cout << "Semester:" << semester << endl;
	cout << "Ipk     :" << ipk << endl;
	
	return 0;
}

#include <iostream>
using namespace std;

int main() {
    int level = 1;
    int jawaban, hasil;
    bool benar = true;

    cout << "===== 2618036 || Vivi Aulia Rahma =====" << endl << endl;
    cout << "=====   PROGRAM GAME MATEMATIKA   =====" << endl;

    do {
        hasil = level + (level * 5);

        cout << endl << "Level " << level << endl;
        cout << "Berapa hasil dari " << level << " + " << level * 5 << " ? ";
        cin >> jawaban;

        if (jawaban == hasil) {
            cout << "Benar! Naik level!" << endl;
            level++;
        } else {
            cout << "Game Over" << endl;
            benar = false;
        }
    } while (benar && level <= 5);

    if (benar) {
        cout << "Selamat! Kamu menyelesaikan semua level!" << endl;
    }

    cout << endl << "--------------------------------" << endl;
    return 0;
}

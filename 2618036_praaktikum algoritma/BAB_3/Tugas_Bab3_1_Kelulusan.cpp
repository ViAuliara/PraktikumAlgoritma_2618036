#include <iostream>
using namespace std;

int main() {
    int nilai1, nilai2;
    cout << " Masukan nilai1      :" << endl;
    cin >> nilai1;
    cout << " Masukan nilai2      :" << endl;
    cin >> nilai2;

    if ((nilai1 > 60) & (nilai2 > 60))
        cout << " Selamat, anda lulus" << endl;
    else
        cout << " Maaf, anda tidak lulus" << endl;

    return 0;
}

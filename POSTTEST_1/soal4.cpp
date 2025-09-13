#include <iostream>
using namespace std;

void tukar(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int AngkaPertama;
    int AngkaKedua;

    cout << "Masukkan Angka Pertama : ";
    cin >> AngkaPertama;
    cout << "Masukkan Angka Kedua : ";
    cin >> AngkaKedua;

    cout << "\nSebelum Ditukar :" << endl;
    cout << "Angka Pertama = " << AngkaPertama << ", Angka Kedua = " << AngkaKedua << endl;

    tukar(AngkaPertama, AngkaKedua);

    cout << "\nSetelah Ditukar :" << endl;
    cout << "Angka Pertama = " << AngkaPertama << ", Angka Kedua = " << AngkaKedua << endl;

    return 0;
}
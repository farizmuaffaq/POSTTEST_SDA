#include <iostream>
#include <string>
using namespace std;

struct Mahasiswa {
    string nama;
    string nim;
    double ipk;
};

int main() {
    const int jumlah = 4;
    Mahasiswa mhs[jumlah];

    for (int i = 0; i < jumlah; i++) {
        cout << "Masukkan Data Mahasiswa " << i + 1 << endl;
        cout << "Nama: ";
        getline(cin, mhs[i].nama);

        cout << "NIM: ";
        getline(cin, mhs[i].nim);

        cout << "IPK: ";
        cin >> mhs[i].ipk;
        cin.ignore();
        cout << endl;
    }

    for (int i = 0; i < jumlah - 1; i++) {
        for (int j = 0; j < jumlah - i - 1; j++) {
            if (mhs[j].ipk > mhs[j + 1].ipk) {
                swap(mhs[j], mhs[j + 1]);
            }
        }
    }

    cout << "\nData Mahasiswa Berdasarkan IPK :\n";
    for (int i = 0; i < jumlah; i++) {
        cout << "Mahasiswa " << i + 1 << endl;
        cout << "Nama : " << mhs[i].nama << endl;
        cout << "NIM  : " << mhs[i].nim << endl;
        cout << "IPK  : " << mhs[i].ipk << endl;
        cout << "***********************" << endl;
    }

    return 0;
}
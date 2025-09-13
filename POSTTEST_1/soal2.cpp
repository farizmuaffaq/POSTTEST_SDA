#include <iostream>
using namespace std;

int main() {
    int matriks[3][3];
    int jumlah = 0;

    cout << "Masukkan Elemen Matriks :" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << "Elemen [" << i+1 << "][" << j+1 << "]: ";
            cin >> matriks[i][j];
        }
    }

    for (int j = 0; j < 3; j++) {
        jumlah += matriks[1][j];
    }

    cout << "\nMatriks 3x3:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matriks[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "\nJumlah Elemen Baris Genap = " << jumlah << endl;

    return 0;
}
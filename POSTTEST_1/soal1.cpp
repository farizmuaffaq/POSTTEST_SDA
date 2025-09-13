#include <iostream>
using namespace std;

void BalikArray(int *arr, int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = *(arr + i);
        *(arr + i) = *(arr + (n - 1 - i));
        *(arr + (n - 1 - i)) = temp;
    }
}

int main() {
    int data[7] = {2, 3, 5, 7, 11, 13, 17};

    cout << "Sebelum : ";
    for (int i = 0; i < 7; i++) {
        cout << data[i] << " ";
    }
    cout << endl;

    BalikArray(data, 7);

    cout << "Sesudah : ";
    for (int i = 0; i < 7; i++) {
        cout << data[i] << " ";
    }
    cout << endl;

    return 0;
}
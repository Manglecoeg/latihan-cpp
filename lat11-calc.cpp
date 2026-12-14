#include <iostream>
using namespace std;

int main() {
    double angka1, angka2;
    char operasi;

    cout << "Masukkan angka pertama: ";
    cin >> angka1;

    cout << "Pilih operasi (+, -, *, /) : ";
    cin >> operasi;

    cout <<  "Masukkan angka kedua: ";
    cin >> angka2;

    if (operasi == '+') {
        cout << "Hasil: " << angka1 + angka2 << endl;
    } else if (operasi == '-') {
        cout << "Hasil: " << angka1 - angka2 << endl;
    } else if (operasi == '*') {
        cout << "Hasil: " << angka1 * angka2 << endl;
    } else if (operasi == '/')  {
        if (angka2 == 0) {
            cout << "Error" << endl;
        } else {
            cout << "Hasil: " << angka1 / angka2 << endl;
        }
    } else {
        cout << "Operasi error" << endl;
    }
    return 0;
}
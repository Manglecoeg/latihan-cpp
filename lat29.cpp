#include <iostream>
using namespace std;

int main() {
    int tinggi;
    cout << "Masukkan tinggi: ";
    cin >> tinggi;

    for (int i = tinggi; i >= 1; i--) {
        for (int k = tinggi - i; k > 0; k--) {
            cout << "  ";
        }
        for (int j = i; j > 0; j--) {
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
}
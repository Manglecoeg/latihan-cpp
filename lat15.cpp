#include <iostream>
using namespace std;

int main() {
    double nilai[3];
    double total = 0;

    for (int i = 0; i < 3; i++) {
        cout << "Masukkan nilai ke-" << (i+1) << ": ";
        cin >> nilai[i];
        total = total + nilai[i];
    }

    cout << "Total: " << total << endl;

    double rataRata = total / 3;
    cout << "Rata-rata: " << rataRata << endl;

    if (rataRata >= 75) {
        cout << "Status: LULUS" << endl;
    } else {
        cout  << "Status: TIDAK LULUS" << endl;
    }
    return 0;
}
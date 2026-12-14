#include <iostream>
using namespace std;

int main() {
    int rusuk;
    cout << "Masukkan panjang rusuk kubus: ";
    cin >> rusuk;

    double volume = rusuk * rusuk * rusuk;
    double luaspermukaan = 6 * rusuk * rusuk;

    cout << "Volume kubus: " << volume << endl;
    cout << "Luas permukaan kubus: " << luaspermukaan << endl;

    return 0;
}
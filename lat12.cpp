#include <iostream>
using namespace std;

int tambah(int a, int b) {
    return a + b;
}

int main() {
    int hasil = tambah(5, 3);
    cout << "Hasil :" << hasil << endl;

    int hasil2 = tambah(10, 20);
    cout << "Hasil :" << hasil2 << endl;

    return 0;
}
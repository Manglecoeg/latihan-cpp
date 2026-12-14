#include <iostream>
#include <string>
using namespace std;

void penjumlahan() {
    int a, b;
    cout << "Masukkan bilangan pertama: ";
    cin >> a;
    cout << "Masukkan bilangan kedua: ";
    cin >> b;
    cout << "Hasil penjumlahan: " << (a + b) << endl;
}

void pengurangan() {
    int a, b;
    cout << "Masukkan bilangan pertama: ";
    cin >> a;
    cout << "Masukkan bilangan kedua: ";
    cin >> b;
    cout << "Hasil pengurangan: " << (a - b) << endl;
}

void perkalian() {
    int a, b;
    cout << "Masukkan bilangan pertama: ";
    cin >> a;
    cout << "Masukkan bilangan kedua: ";
    cin >> b;
    cout << "Hasil perkalian: " << (a * b) << endl;
}

void pembagian() {
    double a, b;
    cout << "Masukkan bilangan pertama: ";
    cin >> a;
    cout << "Masukkan bilangan kedua: ";
    cin >> b;
    if (b == 0) {
        cout << "Error: Pembagian dengan nol tidak diperbolehkan." << endl;
    } else {
        cout << "Hasil pembagian: " << (a / b) << endl;
    }
}

int main() {
    int pilihan;
    do {
        cout << "\n=== Menu Kalkulator ===" << endl;
        cout << "1. Penjumlahan" << endl;
        cout << "2. Pengurangan" << endl;
        cout << "3. Perkalian" << endl;
        cout << "4. Pembagian" << endl;
        cout << "5. Keluar" << endl;
        cout << "Pilih operasi (1-5): ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                penjumlahan();
                break;
            case 2:
                pengurangan();
                break;
            case 3:
                perkalian();
                break;
            case 4:
                pembagian();
                break;
            case 5:
                cout << "Terima kasih telah menggunakan kalkulator." << endl;
                break;
            default:
                cout << "Pilihan tidak valid. Silakan coba lagi." << endl;
        }
    } while (pilihan != 5);

    return 0;
}
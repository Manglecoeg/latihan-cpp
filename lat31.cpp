#include <iostream>
using namespace std;

void penjumlahan(int a, int b) {
    cout << "Hasil Penjumlahan: " << a + b << endl;
}

void pengurangan(int a, int b) {
    cout << "Hasil Pengurangan: " << a - b << endl;
}

void perkalian(int a, int b) {
    cout << "Hasil Perkalian: " << a * b << endl;
}

void pembagian(float a, float b) {
    if (b != 0) {
        cout << "Hasil Pembagian: " << a / b << endl;
    } else {
        cout << "Error: tidak bisa dibagi nol" << endl;
    }
}

int main() {
    int angka1, angka2, pilihan;
    char lanjut;

    do {
        cout << "\nMasukkan angka pertama: ";
        cin >> angka1;
        cout << "Masukkan angka kedua: ";
        cin >> angka2;

        cout << "\nPilih operasi:\n";
        cout << "1. Penjumlahan\n";
        cout << "2. Pengurangan\n";
        cout << "3. Perkalian\n";
        cout << "4. Pembagian\n";
        cout << "Pilihan Anda: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1: penjumlahan(angka1, angka2); break;
            case 2: pengurangan(angka1, angka2); break;
            case 3: perkalian(angka1, angka2); break;
            case 4: pembagian(angka1, angka2); break;
            default:
                cout << "Pilihan tidak valid." << endl;
        }

        cout << "\nIngin melanjutkan? (Y/N): ";
        cin >> lanjut;
    } while (lanjut == 'Y' || lanjut == 'y');

    return 0;
}
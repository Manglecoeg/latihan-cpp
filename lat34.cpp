#include <iostream>
using namespace std;

void penambahan() {
    int a, b;
    cout << "Masukkan dua angka: ";
    cin >> a >> b;
    cout << "Hasil penjumlahan: " << (a + b) << endl;
}

void pengurangan() {
    int a, b;
    cout << "Masukkan dua angka: ";
    cin >> a >> b;
    cout << "Hasil pengurangan: " << (a - b) << endl;
}

void perkalian() {
    int a, b;
    cout << "Masukkan dua angka: ";
    cin >> a >> b;
    cout << "Hasil perkalian: " << (a * b) << endl;
}

void pembagian() {
    int a, b;
    cout << "Masukkan dua angka: ";
    cin >> a >> b;
    if (b == 0) {
        cout << "Pembagian dengan nol tidak diperbolehkan." << endl;
        return;
    }
    cout << "Hasil pembagian: " << (a / b) << endl;
}

int main() {
    int pilihan;
    do {
        cout << "\nMenu:\n";
        cout << "1. Penambahan\n";
        cout << "2. Pengurangan\n";
        cout << "3. Perkalian\n";
        cout << "4. Pembagian\n";
        cout << "5. Keluar\n";
        cout << "Pilih operasi (1-5): ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                penambahan();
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
                cout << "Keluar dari program." << endl;
                break;
            default:
                cout << "Pilihan tidak valid. Silakan coba lagi." << endl;
        }
    } while (pilihan != 5);

    return 0;
}
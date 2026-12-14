#include <iostream>
#include <string>
#include <fstream>
using namespace std;

struct Mahasiswa {
    string nama;
    string nim;
    double nilai;
};

int main() {
    Mahasiswa daftar[50];
    int jumlah = 0;
    int pilihan = 0;

    ifstream fileBaca("Mahasiswa.txt");
    while (fileBaca >> daftar[jumlah].nama >> daftar[jumlah].nim >> daftar[jumlah].nilai) {
        jumlah++;
    }
    fileBaca.close();

    while (pilihan != 4) {
        cout << "\n\033[1m===MENU SISTEM DATA MAHASISWA===\033[0m" << endl;
        cout << "1. Tambah Data Mahasiswa" << endl;
        cout << "2. Tampilkan semua data" << endl;
        cout << "3. Cari mahasiswa (by NIM)" << endl;
        cout << "4. Keluar" << endl;
        cout << "Pilihan: ";
        cin >> pilihan;

        if (pilihan == 1) {
            cout << "Masukkan nama mahasiswa: ";
            cin >> daftar[jumlah].nama;
            cout << "Masukkan NIM mahasiswa: ";
            cin >> daftar[jumlah].nim;
            cout << "Masukkan nilai mahasiswa: ";
            cin >> daftar[jumlah].nilai;
            jumlah++;
        }

        else if (pilihan == 2) {
            cout << "\n===DAFTAR MAHASISWA===" << endl;
            for (int i = 0; i < jumlah; i++) {
                cout << "Nama: " << daftar[i].nama << endl;
                cout << "NIM: " << daftar[i].nim << endl;
                cout << "Nilai: " << daftar[i].nilai << endl;
                cout << endl;
        }
        }

        else if (pilihan == 3) {
            string nimDiCari;
            cout << "Masukkan NIM mahasiswa yang dicari: ";
            cin >> nimDiCari;
            bool ketemu = false;

            for (int i = 0; i < jumlah; i++) {
                if (daftar[i].nim == nimDiCari) {
                    cout << "Nama: " << daftar[i].nama << endl;
                    cout << "NIM: " << daftar[i].nim << endl;
                    cout << "Nilai: " << daftar[i].nilai << endl;
                    ketemu = true;
                    break;
                }
            }
            if (!ketemu) {
                cout << "Mahasiswa dengan NIM " << nimDiCari << " tidak ditemukan." << endl;
            }
        }

        else if (pilihan == 4) {
            cout << "Terima kasih telah menggunakan program ini." << endl;
        }

        else {
            cout << "Pilihan tidak valid. Silakan coba lagi." << endl;
        }
    }
    return 0;
}
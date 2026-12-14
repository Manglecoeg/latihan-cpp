#include <iostream>
#include <string>
using namespace std;

struct Buku {
    string judul;
    string penulis;
    int tahun;
};

int main() {
    Buku daftarBuku[3];

    daftarBuku[0].judul = "Pemrograman C++";
    daftarBuku[0].penulis = "Alex";
    daftarBuku[0].tahun = 2026;
    
    daftarBuku[1].judul = "Belajar Python";
    daftarBuku[1].penulis = "Bella";
    daftarBuku[1].tahun = 2023;
    
    daftarBuku[2].judul = "Dasar Algoritma";
    daftarBuku[2].penulis = "Mia";
    daftarBuku[2].tahun = 2022;

    for (int i = 0; i < 3; i++) {
        cout << "Buku ke-" << (i+1) << ":" << endl;
        cout << "Judul: " << daftarBuku[i].judul << endl;
        cout << "Penulis: " << daftarBuku[i].penulis << endl;
        cout << "Tahun Terbit: " << daftarBuku[i].tahun << endl;
    }
    return 0;
}
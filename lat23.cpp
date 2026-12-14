#include <iostream>
#include <string>
using namespace std;

struct Buku {
    string judul;
    string penulis;
    int tahun;
};

int main() {
    Buku b1;
    b1.judul = "Pemrograman C++";
    b1.penulis = "Alex";
    b1.tahun = 2026;

    cout << "Judul Buku: " << b1.judul << endl;
    cout << "Penulis: " << b1.penulis << endl;
    cout << "Tahun Terbit: " << b1.tahun << endl;

    return 0;
}
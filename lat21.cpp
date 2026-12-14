#include <iostream>
#include <string>
using namespace std;

struct Mahasiswa {
    string nama;
    int umur;
    double ipk;
};

int main() {
    Mahasiswa mhs1;
    mhs1.nama = "Alex";
    mhs1.umur = 18;
    mhs1.ipk = 3.75;

    cout << "Nama: " << mhs1.nama << endl;
    cout << "Umur: " << mhs1.umur << endl;
    cout << "IPK: " << mhs1.ipk << endl;

    return 0;
}
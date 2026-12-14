#include <iostream>
#include <string>
using namespace std;

struct Mahasiswa {
    string nama;
    int umur;
    double ipk;
};

void tampilBiodata(Mahasiswa m) {
    cout << "Nama: " << m.nama << endl;
    cout << "Umur: " << m.umur << endl;
    cout << "IPK: " << m.ipk << endl;
}

int main() {
    Mahasiswa mhs1;
    mhs1.nama = "Alex";
    mhs1.umur = 18;
    mhs1.ipk = 3.75;
    tampilBiodata(mhs1);
    return 0;
}
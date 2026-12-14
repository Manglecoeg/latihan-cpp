#include <iostream>
#include <string>
using namespace std;

void tampilBiodata(string nama, int umur) {
    cout << "Nama: " << nama << endl;
    cout << "Umur: " << umur << " tahun" << endl;
}

int main() {
    string nama;
    int umur;
    
    cout << "Masukkan nama: ";
    cin >> nama;
    cout << "Masukkan umur: ";
    cin >> umur;
    tampilBiodata(nama, umur);
    return 0;
}
#include <iostream>
#include <string>
using namespace std;

int main() {
    string depan, belakang;
    
    cout << "Masukkan nama depan: ";
    cin >> depan;
    
    cout << "Masukkan nama belakang: ";
    cin >> belakang;
    
    string namaLengkap = depan + " " + belakang;
    
    cout << "Nama lengkap: " << namaLengkap << endl;
    cout << "Panjang nama lengkap: " << namaLengkap.length() << " karakter" << endl;
    
    int umur;
    string nama;

    cout << "Umur: ";
    cin >> umur;
    cin.ignore();   // buang sisa Enter yang nyangkut

    cout << "Nama lengkap: ";
    getline(cin, nama);   // sekarang aman
    return 0;
}
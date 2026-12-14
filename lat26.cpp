#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream file("data.txt");   // "ofstream" = output file stream, buat NULIS
    
    file << "Halo, ini ditulis ke file!" << endl;
    file << "Baris kedua." << endl;
    
    file.close();   // WAJIB ditutup setelah selesai
    
    cout << "Data berhasil disimpan ke data.txt" << endl;
    
    return 0;
}
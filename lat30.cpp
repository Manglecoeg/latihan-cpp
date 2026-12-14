#include <iostream>
using namespace std;

int main() {
    int jumlahBarang, jumlahItem;
    double hargaBarang, totalHarga = 0, totalBayar, jumlahUang, kembalian;

    cout << "Masukkan jumlah barang: " << endl;
    cin >> jumlahBarang;

    for (int i = 1; i <= jumlahBarang; i++) {
        cout << "Item ke-" << i << endl;
        cout << "Masukkan harga barang: ";
        cin >> hargaBarang;
        cout << "Masukkan jumlah item: ";
        cin >> jumlahItem;
        totalHarga = totalHarga + (hargaBarang * jumlahItem);
    }

    totalBayar = totalHarga + (totalHarga * 0.1); 
    if (totalBayar > 100000) {
        totalBayar = 0.8 * totalBayar;
    } else if (totalBayar >= 50000) {
        totalBayar = 0.9 * totalBayar;
    }
    
    cout << "Jumlah Uang: " << endl;
    cin >> jumlahUang;

    kembalian = jumlahUang - totalBayar;

    cout << "Total Harga: " << totalHarga << endl;
    cout << "Total Bayar: " << totalBayar << endl;
    cout << "Jumlah Pembayaran: " << jumlahUang << endl;
    cout << "Uang Kembalian: " << kembalian << endl;

    return 0;
}
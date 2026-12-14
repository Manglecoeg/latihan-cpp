#include <iostream>
using namespace std;

double cariTertinggi(double arr[], int n) { 
    double tertinggi = arr[0];

        for (int i = 1; i < n; i++) {
            if (arr[i] > tertinggi) {
                tertinggi = arr[i];
            }
        }
        
        return tertinggi;
    }

double cariTerendah(double arr[], int n) {
    double terendah = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] < terendah) {
            terendah = arr[i];
        }
    }

    return terendah;
}

int main() {
    int n;
    cout << "Mau input berapa nilai? ";
    cin >> n;
    double data[n];
    for (int i = 0; i < n; i++) {
        cout << "Masukkan nilai ke-" << i + 1 << ": ";
        cin >> data[i];
    }

    double tertinggi = cariTertinggi(data, n);
    cout << "Nilai tertinggi adalah: " << tertinggi << endl;

    double terendah = cariTerendah(data, n);
    cout << "Nilai terendah adalah: " << terendah << endl;

    return 0;
}
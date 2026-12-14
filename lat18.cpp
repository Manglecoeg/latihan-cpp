#include <iostream>
using namespace std;

int main() {
    int radius;
    int tinggi;

    cout << "Masukkan jari-jari tabung: ";
    cin >> radius;
    cout << "Masukkan tinggi tabung: ";
    cin >> tinggi;

    double volume = 3.14 * radius * radius * tinggi;
    double luaspermukaan = 2 * 3.14 * radius * (radius + tinggi);

    cout << "Volume tabung: " << volume << endl;
    cout << "Luas permukaan tabung: " << luaspermukaan << endl;

    return 0;
}
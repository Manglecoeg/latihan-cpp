#include <iostream>
using namespace std;

int main() {
    int jarijari;
    cout << "Masukkan jari-jari bola: ";
    cin >> jarijari;

    double volume = (4.0 / 3.0) * 3.14 * jarijari * jarijari * jarijari;
    double luaspermukaan = 4 * 3.14 * jarijari * jarijari;

    cout << "Volume bola: " << volume << endl;
    cout << "Luas permukaan bola: " << luaspermukaan << endl;

    return 0;
}
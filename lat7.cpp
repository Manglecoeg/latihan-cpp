#include <iostream>
using namespace std;

int main() {
    int umur;
    cout << "Umur kamu berapa? ";
    cin >> umur;

    if (umur < 13) {
        cout << "Kamu masih anak-anak" << endl;
    } else if (umur < 18) {
        cout << "Kamu remaja" << endl;
    } else {
        cout << "Kamu sudah dewasa" << endl;
    }

    return 0;
}
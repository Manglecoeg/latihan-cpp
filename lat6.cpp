#include <iostream>
using namespace std;

int main() {
    int umur;
    cout << "Umur kamu berapa? ";
    cin >> umur;
    if (umur >= 18) {
        cout << "Kamu sudah dewasa" << endl;
    } else {
        cout << "Kamu masih dibawah umur" << endl;
    }

    return 0;
}
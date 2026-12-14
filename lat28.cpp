#include <iostream>
using namespace std;

int main() {
    int nilai[2][3];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cout << "Nilai siswa " << (i+1) << " pelajaran " << (j+1) << ": ";
            cin >> nilai[i][j];
        }
    }

    for (int i = 0; i < 2; i++) {
        int total = 0;
        for (int j = 0; j < 3; j++) {
            total += nilai[i][j];
        }
        cout << "Total nilai siswa " << (i+1) << ": " << total << endl;
    }
    return 0;
}
    
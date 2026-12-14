#include <iostream>
using namespace std;

int main() {
    int nilai[5] = {80, 90, 75, 60, 88};

    for (int i = 0; i < 5; i++) {
        cout << "Nilai ke-" << i << ": " <<  nilai[i] << endl;
    }
    return 0;
}
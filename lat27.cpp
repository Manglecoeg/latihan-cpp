#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream file("data.txt");
    string baris;

    while (getline(file, baris)) {
        cout << baris << endl;
    }

    file.close();

    return 0;
}
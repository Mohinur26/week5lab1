#include <iostream>
using namespace std;
int main() {
    for (char c = 'A'; c <= 'Z'; c++) {
        cout << c << " ";
        if (c % 5 == 0) {
            cout << endl;
        }
    }
}
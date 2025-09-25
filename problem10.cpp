#include <iostream>
using namespace std;

int main() {
    int num, largest;
    cout << "Enter numbers: " << endl;
    cin >> num;
    largest = num;
    while (num != 0) {
        if (num > largest) {
            largest = num;
        }
        cin >> num;
    }
    cout << "The largest number is: " << largest << endl;

    return 0;
}

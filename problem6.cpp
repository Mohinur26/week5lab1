#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter number of classes: ";
    cin >> n;
    double credits, mark;
    double a = 0, b = 0;

    for (int i = 0; i < n; i++) {
        cin >> credits >> mark;
        a += credits * mark;
        b += credits;
    }

    double gpa = a / b;

    cout << "Your total GPA is " << gpa << endl;

    return 0;
}

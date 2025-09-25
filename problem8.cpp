#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<"digits in reverse order: "<<endl;
    while (n>0) {
        cout<<n%10<<" ";
        n=n/10;

    }
}
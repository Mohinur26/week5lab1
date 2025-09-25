#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;
    for (int i=2; i*i<=n; i++) {
        if (n%i==0) {
            cout<<"number is not prime"<<endl;
            break;
        }
        else {
            cout<<"number is prime"<<endl;
            break;

        }
    }
}
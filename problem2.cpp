#include <iostream>
using namespace std;
int main() {
    cout<<"Natural numbers: "<<endl;
    for (int i = 1; i <= 10; i++) {
        cout<<i<<" ";
    }
    cout<<"\n their sum: "<<endl;
    int sum = 0;
    for (int i = 1; i <= 10; i++) {
        sum += i;
        cout<<sum<<endl;
    }
}
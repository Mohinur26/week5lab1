#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"enter the number: "<<endl;
    cin>>n;
    for (int i = 1; i <= n; i++) {
        if (i%10==0) {
            cout<<i<<" ";

        }
    }
}
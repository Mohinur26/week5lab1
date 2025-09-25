#include <iostream>
using namespace std;
int main() {
    cout<<"numbers from 1 to 100 that are not divisible by 5: "<<endl;
    for (int i = 1; i <= 100; i++) {
        if ( i%5!=0) {
            cout<<i<<" ";
        }
    }

}
#include <iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int b=0;
    while(n!=0) {
        b=10*b+n%10;
        n=n/10;
    }
    cout<<b<<endl;
    return 0;
}
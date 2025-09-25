#include <iostream>
using namespace std;
int main() {
    int n;
    bool a;
    cin>>n;
    for(int i=2;i<n;i++) {
        if(n%i==0) {
            a=false;
            break;
        }
    }
    if(a==false) {
        cout<<"Number is not prime"<<endl;
    }else {
        cout<<"Number is prime"<<endl;
    }
    return 0;
}
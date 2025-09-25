#include <iostream>
using namespace std;
int main() {
    int n;
    int max=1;
    while (true){
        cin>>n;
        if(n==0) {
            break;

        }if (n>max) {
            max=n;
        }
    }
    cout<<"Max is "<<max<<endl;
    return 0;

}
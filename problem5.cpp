#include <iostream>
using namespace std;
int main() {
    char ch='A';
    int count=0;

    while (ch<='Z'){
        cout<<ch<<"";
        count++;

        if(count%5==0) {
            cout<<endl;
        }
        ch++;


    }
    return 0;
}
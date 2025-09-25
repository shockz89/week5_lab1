#include <iostream>
using namespace std;
int main() {
    int count=0;
    for (int i = 1; i <=10; i++) {
        cout << i << endl;
        count+=i;
    }
    cout << "Sum of first 10 natural numbers: "<<count << endl;


    return 0;
}
#include <iostream>
using namespace std;
int main() {
    int n ;
    cin >> n;
    float k;
    float total = 0;

    for (int i = 1; i <= n; i++) {
        float credit , score;
        cin >> credit >> score;
        k += credit;
        total += credit * score;



    }
    float gpa=total/k;
    cout << "Your total GPA is " << gpa << endl;
    return 0;







}
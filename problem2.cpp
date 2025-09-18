#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    if (n<0) {
        char a="negative";
    }else {
        char a="positive";


    }
    if (n%2==0) {
        char odd = "even";
    }else {
        char odd = "odd";
    }
    cout << "The number is " << a << " and " << odd << endl;

    return 0;









}
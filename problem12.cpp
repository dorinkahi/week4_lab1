#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter three digit number: ";
    cin>>n;
    if (n/100 == n %10) {
        cout<< n << " is a palindrome" << endl;
    }else {
        cout<< n << " is not a palindrome" << endl;
    }
    return 0;
}
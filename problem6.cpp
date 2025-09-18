#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float a ,b , c;
    cin >> a >> b >> c;
    float n=sqrt(b*b-4*a*c);
    float x1=(-b+n)/(2*a);
    float x2=(-b-n)/(2*a);
    cout << "x1=" << x1 << endl;
    cout << "x2=" << x2 << endl;
    return 0;
}
#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int x , y ;
    cin>>x>>y;

    if (sqrt(x*x + y*y)>10) {
        cout << "point (" << x << ", " << y << ") is not in circle" << endl;
    }else {
        cout << "point (" << x << ", " << y << ") is in circle" << endl;
    }
    return 0;
}
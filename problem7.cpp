#include <iostream>
using namespace std;
int main() {
    int side1, side2, side3;
    cin >> side1 >> side2 >> side3;
    if (side1+side2+side3 == 180) {
        cout << "trianle is valid" << endl;
    }else {
        cout << "trianle is not valid" << endl;
    }
    return 0;




}
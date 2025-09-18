#include <iostream>
using namespace std;
int main() {
    float w1 ,cost1;
    cout<<"Enter weight and price of package 1: " <<endl;
    cin>>w1>>cost1;
    float w2 ,cost2;
    cout<<"Enter weight and price of package 2: " <<endl;
    cin>>w2>>cost2;
    if (w1 * cost1 > w2 * cost2) {
        cout<<"package 2 has better price"<<endl;
    }else {
        cout<<"package 1 has better price"<<endl;
    }
    return 0;
}
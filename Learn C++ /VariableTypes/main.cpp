#include <iostream>
using namespace std;

int main(){
    double d = 2.2;
    int i=7;
    d = d+i;
    i = d*i;
    cout << "The value of d is " << d; //should be 9.2
    cout << "The value of i is " << i; //should be 9.2*7
    //i is an int so even though its 44.4, we just get 44
}
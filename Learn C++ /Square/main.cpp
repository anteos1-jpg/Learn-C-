#include <iostream>
using namespace std;

double square(double x){
    return x*x;
}

void print_square(double x){
    cout << "The square of " << x << "is" << square(x);
}

int main(){
    cout << square(4);
}
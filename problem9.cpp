#include <iostream>
using namespace std;
double square(double x) {
    return x * x;
}
double cube(double x) {
    return x * x * x;
}
int main() {
    double (*funcArr[2])
    (double) = {square, cube};
    double num;
    cout << "Enter the first number: ";
    cin >> num;
    for(int i = 0; i < 2; i++) {
        cout << funcArr[i](num) << " ";
    }
    cout << endl;
    return 0;
}

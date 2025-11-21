#include <iostream>
using namespace std;
int isEven(int x) {
    return x % 2 == 0;
}
int main() {
    int n;
    cout << "Enter an integer: ";
    cin >> n;
    int* arr = new int[n];
    for(int i = 0; i < n; i++) cin >> arr[i];
    int (*funcPtr)(int) = isEven;
    int count = 0;
    for(int i = 0; i < n; i++) {
        if(funcPtr(arr[i])) count++;
    }
    cout << count << endl;
    delete[] arr;
    return 0;
}

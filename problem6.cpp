#include <iostream>
using namespace std;
int maxValue(int* ptrs[], int size) {
    int mx = *ptrs[0];
    for(int i = 1; i < size; i++) {
        if(*ptrs[i] > mx) mx = *ptrs[i];
    }
    return mx;
}
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int* arr = new int[n];
    for(int i = 0; i < n; i++) cin >> arr[i];
    int** ptrs = new int*[n];
    for(int i = 0; i < n; i++) ptrs[i] = &arr[i];
    cout << maxValue(ptrs, n);
    delete[] ptrs;
    delete[] arr;
    return 0;
}

#include <iostream>
using namespace std;

double average(double* ptrs[], int size) {
    double sum = 0;
    for(int i = 0; i < size; i++) {
        sum += *ptrs[i];
    }
    return sum / size;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    double* arr = new double[n];
    for(int i = 0; i < n; i++) cin >> arr[i];

    double** ptrs = new double*[n];
    for(int i = 0; i < n; i++) ptrs[i] = &arr[i];

    cout << average(ptrs, n) << endl;

    delete[] ptrs;
    delete[] arr;
    return 0;
}

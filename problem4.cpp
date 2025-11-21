#include <iostream>
using namespace std;
int* appendValue(int arr[], int n, int value) {
    int* newArr = new int[n + 1];
    for(int i = 0; i < n; i++) {
        newArr[i] = arr[i];
    }
    newArr[n] = value;
    return newArr;
}
int main() {
    int n;
    cout<<"Enter the number of elements in the array: ";
    cin >> n;
    int* arr = new int[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int value;
    cout<<"Enter a number to add the array: ";
    cin >> value;
    int* newArr = appendValue(arr, n, value);
    for(int i = 0; i < n + 1; i++) {
        cout << newArr[i]<<" ";
    }
    delete[] arr;
    delete[] newArr;
    return 0;
}

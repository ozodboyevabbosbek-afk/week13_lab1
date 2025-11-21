#include <iostream>
using namespace std;
void reverseArray(int* prts[],int size) {
    for(int i = 0; i < size/2; i++) {
        int temp = prts[i][0];
        *prts[i] = *prts[size-i-1];
        *prts[size-i-1] = temp;
    }
}
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];

    }
    int *prts[n];
    for(int i = 0; i < n; i++) {
        prts[i] = &arr[i];
    }
    reverseArray(prts, n);
    for(int i = 0; i < n; i++) {
        cout << arr[i]<<" ";
    }
    return 0;
}
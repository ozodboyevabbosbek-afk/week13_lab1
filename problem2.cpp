#include <iostream>
using namespace std;
bool greaterThan10(int x) {
    return x > 0;
}
int main() {
    int n;
    cout<<"Please input a number:";
    cin>>n;
    int arr[1000];
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }
    bool (*fp)(int)=greaterThan10;
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (fp(arr[i])) {
            count++;
        }
    }
    cout << "There are " << count << " numbers greater than 10." << endl;

    return 0;
}
#include <iostream>
using namespace std;
    int add(int a,int b) {
        return a + b;
    }
int main() {
    int a,b;
        cout<<"Enter two numbers: ";
        cin>>a>>b;

        int (*fp)(int,int)=add;
        cout<<"The sum is: "<<fp(a,b);
        return 0;
}

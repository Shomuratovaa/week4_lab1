#include <iostream>
using namespace std;

int main() {
    int x;
    cout<<"Enter a number:";
    cin>>x;

    if (x>=0)
        cout<<"The number is positive";
    else
        cout<<"The number is negative";

    if (x%2==0)
        cout<<"and even";
    else
        cout<<"and odd";

    return 0;
}

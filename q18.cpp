#include<iostream>
using namespace std;

int main() {
    int n,temp,r,rev=0;

    cout<<"Enter number: ";
    cin>>n;

    temp=n;

    while(n>0) {
        r=n%10;
        rev=rev*10+r;
        n=n/10;
    }

    if(temp==rev)
        cout<<"Palindrome";
    else
        cout<<"Not Palindrome";

    return 0;
}
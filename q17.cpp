#include<iostream>
using namespace std;

int main() {
    int n,temp,r,sum=0;

    cout<<"Enter number: ";
    cin>>n;

    temp=n;

    while(n>0) {
        r=n%10;
        sum=sum+(r*r*r);
        n=n/10;
    }

    if(temp==sum)
        cout<<"Armstrong Number";
    else
        cout<<"Not Armstrong";

    return 0;
}
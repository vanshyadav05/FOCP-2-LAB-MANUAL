#include<iostream>
#include<math.h>
using namespace std;

int main() {
    float a,b,c,d,r1,r2;

    cout<<"Enter a b c: ";
    cin>>a>>b>>c;

    d=(b*b)-(4*a*c);

    r1=(-b+sqrt(d))/(2*a);
    r2=(-b-sqrt(d))/(2*a);

    cout<<"Root 1 = "<<r1<<endl;
    cout<<"Root 2 = "<<r2;

    return 0;
}
#include<iostream>
using namespace std;

int main() {
    int marks[5],total=0;

    for(int i=0;i<5;i++) {
        cout<<"Enter marks: ";
        cin>>marks[i];

        total=total+marks[i];
    }

    float per=total/5.0;

    cout<<"Total = "<<total<<endl;
    cout<<"Percentage = "<<per;

    return 0;
}
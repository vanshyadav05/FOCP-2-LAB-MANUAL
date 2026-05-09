#include<iostream>
using namespace std;

int main() {
    int item,qty;
    float price,total,discount,finalBill;

    cout<<"Enter item no: ";
    cin>>item;

    cout<<"Enter quantity: ";
    cin>>qty;

    cout<<"Enter unit price: ";
    cin>>price;

    total=qty*price;
    discount=total*0.20;
    finalBill=total-discount;

    cout<<"Total Amount = "<<total<<endl;
    cout<<"Discount = "<<discount<<endl;
    cout<<"Final Bill = "<<finalBill;

    return 0;
}
#include<iostream>
#include<string>
using namespace std;

int main() {
    string pass;

    bool upper = false;
    bool lower = false;
    bool digit = false;
    bool special = false;

    cout<<"Enter password: ";
    cin>>pass;

    for(int i=0; i<pass.length(); i++) {

        if(isupper(pass[i]))
            upper = true;

        else if(islower(pass[i]))
            lower = true;

        else if(isdigit(pass[i]))
            digit = true;

        else if(pass[i]=='@' || pass[i]=='#' || pass[i]=='$' ||
                pass[i]=='%' || pass[i]=='!' || pass[i]=='&' ||
                pass[i]=='*')
            special = true;
    }

    if(upper && lower && digit && special)
        cout<<"Strong Password";
    else
        cout<<"Weak Password";

    return 0;
}
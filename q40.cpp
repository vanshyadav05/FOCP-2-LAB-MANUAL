#include<iostream>
#include<string>
using namespace std;

int main() {
    string str;

    int words = 0, digits = 0, special = 0;

    cout<<"Enter string: ";
    getline(cin, str);

    // Count words
    for(int i=0; i<str.length(); i++) {

        if(str[i] == ' ')
            words++;

        if(isdigit(str[i]))
            digits++;

        else if(!isalnum(str[i]) && str[i] != ' ')
            special++;
    }

    words = words + 1;

    // Sentence case
    if(str[0] >= 'a' && str[0] <= 'z')
        str[0] = str[0] - 32;

    for(int i=1; i<str.length(); i++) {

        if(str[i] >= 'A' && str[i] <= 'Z')
            str[i] = str[i] + 32;
    }

    cout<<"Formatted String = "<<str<<endl;

    cout<<"Words = "<<words<<endl;
    cout<<"Digits = "<<digits<<endl;
    cout<<"Special Characters = "<<special<<endl;

    return 0;
}
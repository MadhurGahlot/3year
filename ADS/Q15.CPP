#include <iostream>
#include<string>
using namespace std;
int main() {
    string s1, s2;
    cout << "Enter first string: ";
    getline(cin ,s1);
    cout << "Enter second string: ";
    getline(cin,s2);

    int i = 0;
    bool same = true;

    while (s1[i] != '\0' || s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            same = false;
            break;
        }
        i++;
    }

    if (same)
        cout << "Strings are IDENTICAL";
    else
        cout << "Strings are NOT identical";
    return 0;    
}


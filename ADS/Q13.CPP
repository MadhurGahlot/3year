#include <iostream>
#include<string>
using namespace std;

int findLength(string str) {
    int l = 0;
    while (str[l] != '\0')
        l++;
    return l;
}
int main() {
    string s1, s2;
    cout << "Enter first string: ";
    getline(cin , s1);
    cout << "Enter second string: ";
    getline(cin ,s2);

    int len1 = findLength(s1);
    int len2 = findLength(s2);

    if (len1 == len2)
        cout << "Both strings are equal in length";
    else
        cout << "Strings are NOT equal in length";
    return 0;
}

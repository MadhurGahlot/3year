#include <iostream>
#include<string>
using namespace std;
int main() {
    string s1, s2;
    cout << "Enter first string: ";
    getline(cin ,s1);
    cout << "Enter second string: ";
    getline(cin ,s2);
    int i = 0, j = 0;
    while (s1[i] != '\0')
        i++;

    while (s2[j] != '\0') {
        s1[i] = s2[j];
        i++;
        j++;
    }
    s1[i] = '\0';
    cout << "Concatenated string: " << s1;
    return 0;
}


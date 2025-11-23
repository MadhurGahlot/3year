#include <iostream>
#include<string>
using namespace std;

int main() {
    string paragraph, pattern;
    cout << "Enter paragraph: ";
    getline(cin, paragraph);
    cout << "Enter pattern: ";
    getline(cin, pattern);
    int pos = -1;
    for (int i = 0; i <= paragraph.length() - pattern.length(); i++) {
        int j;
        for (j = 0; j < pattern.length(); j++) {
            if (paragraph[i + j] != pattern[j])
                break;
        }
        if (j == pattern.length()) {
            pos = i;
            break;
        }
    }
    if (pos != -1)
        cout << "Pattern found at index " << pos;
    else
        cout << "Pattern not found";
        
    return  0;
}
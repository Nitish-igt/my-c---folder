// Given two strings s and t, return true if s is a subsequence of t, or false otherwise.

#include <iostream>
#include <string>
using namespace std;

bool subsequence(string s, string t) {
    int i = 0; // Pointer for string s
    int j = 0; // Pointer for string t

    // Traverse both strings
    while (i < s.size() && j < t.size()) {
        if (s[i] == t[j]) {
            i++; // Move the pointer of s forward if characters match
        }
        j++; // Always move the pointer of t forward
    }

    // If we've traversed all characters of s, it's a subsequence of t
    return i == s.size();
}

int main() {
    string s, t;

    // Input string s
    cout << "Enter string s: ";
    cin >> s;

    // Input string t
    cout << "Enter string t: ";
    cin >> t;

    // Check if s is a subsequence of t
    bool ans = subsequence(s, t);

    // Print result
    if (ans) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }

    return 0;
}

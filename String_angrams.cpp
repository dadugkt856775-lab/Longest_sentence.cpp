#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    string a, b;

    cout << "Enter first word: ";
    cin >> a;

    cout << "Enter second word: ";
    cin >> b;

    if (a.length() != b.length()) {
        cout << "Not anagrams";
        return 0;
    }

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    if (a == b)
        cout << "The words are anagrams";
    else
        cout << "The words are not anagrams";

    return 0;
}

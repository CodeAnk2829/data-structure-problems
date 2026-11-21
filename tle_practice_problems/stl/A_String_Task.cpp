#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
bool isVowel(char ch){return (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' || ch=='y');}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    string s;
    cin >> s;
    string s_;
    for(char ch:s) {
        char chLower = (ch>='A' && ch <= 'Z' ? (char)(ch + 32) : ch);
        if(!isVowel(chLower)) {
            s_.push_back('.');
            s_.push_back(chLower);
        }
    }
    cout << s_ << endl;
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
void toLower(string &s){for(char &ch:s) if('A'<=ch&&ch<='Z') ch+=32;}
void toUpper(string &s){for(char &ch:s) if('a'<=ch&&ch<='z') ch-=32;}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    string s;
    cin >> s;
    int lowercases = 0, uppercases = 0;
    for(char ch:s)
        if('a' <= ch && ch <= 'z') lowercases++;
        else uppercases++;
    if(lowercases >= uppercases) toLower(s);
    else toUpper(s);
    cout << s << endl;
    return 0;
}
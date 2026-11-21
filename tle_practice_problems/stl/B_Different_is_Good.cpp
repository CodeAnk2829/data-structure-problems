#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    cin >> n;
    string s;
    cin >> s;
    if(n > 26) cout << -1 << endl;
    else {
        set<char> distinctLetters;
        int count = 0;
        for(char ch:s) 
            if(distinctLetters.find(ch) != distinctLetters.end())
                count++;
            else distinctLetters.insert(ch);
        cout << count << endl;
    }
    return 0;
}
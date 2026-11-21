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
    set<char> alphabets;
    for(char ch:s) alphabets.insert((ch < 'a' ? ch+32 : ch));
    cout << ((int)alphabets.size() == 26 ? "YES" : "NO") << endl;
    return 0;
}
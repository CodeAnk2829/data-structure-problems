#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    string username;
    cin >> username;
    set<char> distinctChar;
    for(char u:username) distinctChar.insert(u);
    cout << (((int)distinctChar.size() & 1) ? "IGNORE HIM!" : "CHAT WITH HER!") << endl;
    return 0;
}
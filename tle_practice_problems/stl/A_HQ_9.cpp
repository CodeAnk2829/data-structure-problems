#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    string s;
    cin >> s;
    bool isPresent = false;
    for(char ch:s)
        if(ch == 'H' || ch == 'Q' || ch == '9') 
            isPresent = true;
    cout << (isPresent ? "YES" : "NO") << endl;
    return 0;
}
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
    if(n == 0) cout << "YES\n" << endl;
    else if(n == 1) cout << "NO" << endl;
    else {
        int i = 1;
        while(i < n)  {
            if(s[i] != s[i - 1]) {
                cout << "YES\n" << s[i - 1] << s[i] << endl;
                break;
            }
            i++;
        }
        if(i == n) cout << "NO" << endl;
    }

    return 0;
}
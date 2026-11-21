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
    map<string, int> m;
    while(n--) {
        string s;
        cin >> s;
        if(m.find(s) == m.end()) {
            cout << "OK" << endl;
        } else {
            string s_ = s + to_string(m[s]);
            cout << s_ << endl;
        }
        m[s]++;
    }
    return 0;
}
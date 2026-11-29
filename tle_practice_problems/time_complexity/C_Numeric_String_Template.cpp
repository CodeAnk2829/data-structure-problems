#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

bool isPossible(int n, int m, vector<int>& a, string& s) {
    if(s.size() != n)
        return false;
    map<int, char> m1;
    map<char, int> m2;
    for(int i = 0; i < n; i++) {
        if(m1.find(a[i]) != m1.end()) {
            if(m1[a[i]] != s[i])
                return false;
        } else {
            if(m2.find(s[i]) != m2.end()) 
                return false;
            m1[a[i]] = s[i];
            m2[s[i]] = a[i];
        }
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for(int &i : a) cin >> i;
        int m;
        cin >> m;
        vector<string> s(m);
        for(string &i : s) cin >> i;

        for(string &c : s) {
            if(isPossible(n, m, a, c))
                cout << "YES" << endl;
            else 
                cout << "NO" << endl;
        }
    }

    return 0;
}
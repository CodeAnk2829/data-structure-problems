#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

bool isPossible(string s, string t, string p) {
    if(s.size() > t.size()) return false;
    map<char, int> mp, mt;
    for(char ch:p) mp[ch]++;
    int i = 0, j = 0;
    while(i < s.size() && j < t.size()) {
        if(s[i] == t[j]) {
            i++; j++;
        } else {
            mt[t[j]]++;
            j++;
        }
    }
    while(j < t.size()) {
        mt[t[j]]++;
        j++;
    }
    if(i == s.size()) {
        for(auto &e:mt) 
            if(e.second > mp[e.first]) return false;
        return true;
    }
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int q = 1;
    cin >> q;
    while (q--) {
        string s, t, p;
        cin >> s >> t >> p;
        cout << (isPossible(s, t, p) ? "YES" : "NO") << endl;
    }
    return 0;
}
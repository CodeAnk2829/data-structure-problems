#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

bool isPossible(int s, vector<pair<int, int>>& d) {
    sort(d.begin(), d.end());
    for(auto &i : d) {
        if(s <= i.first) return false;
        s += i.second;
    }
    return true;    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int s, n;
    cin >> s >> n;
    vector<pair<int, int>> d(n);
    for(auto &i : d) cin >> i.first >> i.second;
    cout << (isPossible(s, d) ? "YES" : "NO") << endl;

    return 0;
}
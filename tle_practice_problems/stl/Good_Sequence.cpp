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
    map<int, int> freq;
    while(n--) {
        int x;
        cin >> x;
        freq[x]++;
    }
    int ans = 0;
    for(auto &m:freq) {
        if(m.second == m.first) continue;
        ans += (m.first < m.second ? m.second - m.first : m.second);
    }
    cout << ans << endl;
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int a[n];
        map<int, int> freq;
        for(int &i:a) {
            cin >> i;
            freq[i]++;
        }
        int res = 0;
        for(auto &m:freq) {
            if(freq.find(m.first - 1) == freq.end()) res += m.second;
            else res += max(0, m.second - freq[m.first - 1]);
        }
        cout << res << endl;
    }
    return 0;
}
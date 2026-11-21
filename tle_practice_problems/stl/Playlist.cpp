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
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    
    map<int, int> m;
    int i = 0, j = 0, ans = 0;
    while(j < n) {
        if(m.find(a[j]) != m.end()) {
            ans = max(ans, j - i);
            while(i < m[a[j]] + 1) {
                m.erase(a[i]);
                i++;
            }
        }
        m[a[j]] = j;
        j++;
    }
    ans = max(ans, n - i);
    cout << ans << endl;
    return 0;
}
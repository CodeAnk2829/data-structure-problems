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
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for(int &i:a) cin >> i;
        map<int, int> m;
        int i = 0, j = 0;
        int ans = 0;
        while(j < n) {
            m[a[j]]++;
            while(m.size() == k) {
                m[a[i]]--;
                if(m[a[i]] == 0) m.erase(a[i]);
                i++;
            }
            ans = max(ans, j - i + 1);
            j++;
        }
        cout << ans << endl;
    }
    return 0;
}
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
        int n, q;
        cin >> n >> q;
        vector<ll> a(n);
        for(ll &i:a) cin >> i;
        vector<ll> presum(n + 1, 0LL);
        for(int i = 0; i < n; i++)  
            presum[i + 1] = presum[i] + a[i];
            
        for(int i = 0; i < q; i++) {
            int l, r, k;
            cin >> l >> r >> k;
            if((presum[l-1] + presum[n] - presum[r]) & 1)
                (k&1) && ((r-l+1)&1) ? cout << "NO" << endl: cout << "YES" << endl;
            else 
                (k&1) && ((r-l+1)&1) ? cout << "YES" << endl: cout << "NO" << endl;
        }
    }
    return 0;
}
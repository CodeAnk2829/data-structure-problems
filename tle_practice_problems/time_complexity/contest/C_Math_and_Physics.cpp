#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

bool areAllOnes(vector<ll>& a) {
    for(ll &i : a)
        if(i != 1)
            return false;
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
        vector<ll> a(n);
        for(ll &i : a) cin >> i;
        
        if(areAllOnes(a)) cout << -1 << endl;
        else {
             bool interior = false;
            for (int i = 1; i < n - 1; i++) 
                if (a[i] >= 2) interior = true;
            ll sum = accumulate(a.begin(), a.end(), 0LL);
            if (n == 2 || interior) cout << sum - 1 << endl;
            else cout << a[0] + a[n-1] - 1 << endl;
        }
    }

    return 0;
}
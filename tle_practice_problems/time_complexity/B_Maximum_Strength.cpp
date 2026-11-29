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
        string l, r;
        cin >> l >> r;
        ll maxSum = 0LL;


        if(l.size() == r.size()) {
            ll i = 0; 
            while(i < l.size() && l[i] == r[i])
                i++;
            if(i < l.size())
                maxSum += abs((ll)(l[i] - r[i])) + (ll)((l.size() - 1 - i)*9);
        } else if(l.size() > r.size()) {
            maxSum += (ll)(l[0] - 48) + (ll)((l.size() - 1)*9);
        } else {
            maxSum += (ll)(r[0] - 48) + (ll)((r.size() - 1)*9);
        }
        cout << maxSum << endl;
    }

    return 0;
}
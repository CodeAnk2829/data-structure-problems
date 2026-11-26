#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

bool canCook(map<char, ll>& m, ll nb, ll ns, ll nc, ll pb, ll ps, ll pc, ll amount, ll mid) {
    ll rb = max(mid*m['B'] - nb, 0LL) * pb;
    ll rs = max(mid*m['S'] - ns, 0LL) * ps;
    ll rc = max(mid*m['C'] - nc, 0LL) * pc;
    return rb + rs + rc <= amount;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    string recipe;
    cin >> recipe;
    ll nb, ns, nc, pb, ps, pc, amount;
    cin >> nb >> ns >> nc >> pb >> ps >> pc >> amount;

    map<char, ll> freq;
    for(char ch:recipe) freq[ch]++;

    ll low = 0, high = 1e15;
    ll ans = 0;
    while(low <= high) {
        ll mid = (high + low) / 2;
        if(canCook(freq, nb, ns, nc, pb, ps, pc, amount, mid)) {
            ans = mid;
            low = mid + 1;
        } else high = mid - 1;
    }
    cout << ans << endl;
    return 0;
}
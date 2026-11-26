#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    ll n;
    cin >> n;
    vector<ll> a(n);
    map<ll, int> dict;
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        dict[a[i]] = i + 1;
    }

    int m;
    cin >> m;
    ll vasyaComparision = 0, petyaComparision = 0;

    while(m--) {
        ll b;
        cin >> b;
        vasyaComparision += dict[b];
        petyaComparision += n + 1 - dict[b];
    }
    cout << vasyaComparision << " " << petyaComparision << endl;
    return 0;
}
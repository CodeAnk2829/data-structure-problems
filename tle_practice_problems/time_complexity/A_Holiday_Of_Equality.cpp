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
    vector<ll> a(n);
    for(auto &i : a) cin >> i;
    
    ll maxWelfareAmount = *max_element(a.begin(), a.end());
    ll minCharges = 0;
    for(auto &amount : a) {
        minCharges += maxWelfareAmount - amount;
    }   

    cout << minCharges << endl;

    return 0;
}
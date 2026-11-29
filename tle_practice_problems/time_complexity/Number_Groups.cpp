#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    ll k;
    cin >> k;

    ll startIdx = (k&1) ? (k-1)/2*k : k/2*(k-1);
    ll startElement = 2*startIdx + 1;
    ll sk = (k*startElement + k*k - k);
    cout << sk << endl;

    return 0;
}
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
    if(n == 1)
        cout << 9 << " " << 8 << endl;

    else 
        cout << 3*n << " " << 2*n << endl;

    return 0;
}
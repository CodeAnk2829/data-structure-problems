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
        int a, b, c;
        cin >> a >> b >> c;
        cout << (!(abs(c - b) & 1) ? 1 : 0) << " ";
        cout << (!(abs(a - c) & 1) ? 1 : 0) << " ";
        cout << (!(abs(a - b) & 1) ? 1 : 0) << endl;
    }

    return 0;
}
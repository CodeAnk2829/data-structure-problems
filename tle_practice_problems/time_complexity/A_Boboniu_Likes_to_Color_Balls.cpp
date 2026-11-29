#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

bool isPossible(int r, int g, int b, int w) {
    return (r%2 + g%2 + b%2 + w%2) < 2;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        int r, g, b, w;
        cin >> r >> g >> b >> w;
        if(isPossible(r, g, b, w)) cout << "Yes" << endl;
        else if(r > 0 && g > 0 && b > 0) {
            r--, g--, b--, w+=3;
            if(isPossible(r, g, b, w)) cout << "Yes" << endl;
            else cout << "No" << endl;
        } else cout << "No" << endl;
    }

    return 0;
}
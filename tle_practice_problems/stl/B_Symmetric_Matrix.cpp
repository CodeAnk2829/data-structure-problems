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
        int n, m;
        cin >> n >> m;
        int countDiagonalMatrix = 0;
        while(n--) {
            int a[2][2];
            for(int i = 0; i < 2; i++) {
                for(int j = 0; j < 2; j++) {
                    cin >> a[i][j];
                }
            }
            if(a[0][1] == a[1][0]) countDiagonalMatrix++;
        }
        if(m&1) cout << "NO" << endl;
        else cout << (countDiagonalMatrix > 0 ? "YES" : "NO") << endl;
    }
    return 0;
}
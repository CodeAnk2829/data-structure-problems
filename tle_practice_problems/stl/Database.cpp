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
    for(int i = 1; i <= t; i++) {
        int n, r;
        cin >> n >> r;
        set<pair<int, int>> s;
        bool isPossible = true;
        while(r--) {
            int i, c;
            cin >> i >> c;
            if(s.find({i, c}) != s.end()) {
                isPossible = false;
                break;
            }
            else s.insert({i, c});
        }
        cout << "Scenario #" << i << ": ";
        cout << (isPossible ? "possible" : "impossible") << endl;
    }

    return 0;
}
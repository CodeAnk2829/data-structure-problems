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
        int n;
        cin >> n;
        vector<int> a(n);
        set<int> s;
        for(int &i : a) {
            cin >> i;
            s.insert(i);
        }
        int count = 0;
        auto it = s.rbegin();

        while(it != s.rend()) {
            int x = *it;
            while(!(x&1)) {
                count++;
                x >>= 1;
                s.erase(x);
            }
            it++;
        }
        cout << count << endl;
    }

    return 0;
}
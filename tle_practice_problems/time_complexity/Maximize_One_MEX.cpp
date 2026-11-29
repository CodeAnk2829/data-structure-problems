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
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for(int &i : a) 
            cin >> i;

        if(k == 1)
            cout << -1 << endl;
        else {
            int maxi = -1;
            int maxIdx = -1;
            for(int i = 0; i <= n - k; i++)
                if(maxi < a[i]) {
                    maxi = a[i];
                    maxIdx = i;
                }
            int mini = n;
            int minIdx = -1;
            for(int i = n - k + 1; i < n; i++)
                if(mini > a[i]) {
                    mini = a[i];
                    minIdx = i;
                }
            
            if(maxi < mini)
                cout << -1 << endl;
            else 
                cout << maxIdx + 1 << " " << minIdx + 1 << endl;
        }
    }

    return 0;
}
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
        map<int, int> freq;
        for(int &i:a) {
            cin >> i;
            freq[i]++;
        }
        vector<int> v;
        for(auto &m:freq) 
            if(m.second >= k)
                v.push_back(m.first);
        if(v.empty()) cout << -1 << endl;
        else {
            int l = v[0], r = v[0];
            int i = 0, j = 0;
            int size = v.size();
            int ans = 0;
            while(j < size-1) {
                while(j < size-1 && v[j+1] - v[j] <= 1) j++;
                if(v[j] - v[i] > ans) {
                    ans = v[j] - v[i];
                    l = v[i];
                    r = v[j];
                }
                j++;
                i = j;
            }
            cout << l << " " << r << endl;
        }
    }
    return 0;
}
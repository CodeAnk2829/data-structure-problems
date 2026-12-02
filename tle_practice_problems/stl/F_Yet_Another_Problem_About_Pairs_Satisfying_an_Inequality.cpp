#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int findUpperBoundIndex(vector<pair<int, int>>& a, int key) {
    int low = 0, high = a.size() - 1;
    int ubIndex = -1;
    while(low <= high) {
        int mid = (high + low)/2;
        if(a[mid].first > key) {
            ubIndex = mid;
            high = mid - 1;
        } else low = mid + 1;
    }
    return ubIndex;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int a[n];
        vector<pair<int, int>> v; // possible pairs
        for(int i = 1; i <= n; i++) {
            cin >> a[i - 1];
            if(a[i - 1] < i) v.push_back({a[i - 1], i});
        }
        sort(v.begin(), v.end());
        ll result = 0LL;
        for(auto &value : v) {
            int ubIndex = findUpperBoundIndex(v, value.second);
            result += (ubIndex == -1 ? 0LL : (ll)(v.size() - ubIndex));
        }
        cout << result << endl;
    }
    return 0;
}
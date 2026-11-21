#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    map<int, int> entries;
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        entries[a[i]] = i;
    }
    bool isMatchFound = false;
    for(int i = 0; i < n; i++) {
        if(entries.find(k - a[i]) != entries.end() 
        && entries[k - a[i]] != i) {
            isMatchFound = true;
            cout << i + 1 << " " << entries[k - a[i]] + 1 << endl;
            break;
        }
    }
    if(!isMatchFound)
        cout << "IMPOSSIBLE" << endl;
    return 0;
}
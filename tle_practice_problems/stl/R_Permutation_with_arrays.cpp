#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for(int &i:a) cin >> i;
    for(int &i:b) cin >> i;
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    int i = 0;
    while(i < n && a[i] == b[i]) i++;
    cout << (i == n ? "yes" : "no") << endl;
    return 0;
}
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
    vector<int> a(n);
    for(int &i:a) cin >> i;
    sort(a.begin(), a.end());
    int count = 0;
    int i = 0, j = 1;
    while(i < n) {
        while(j < n && a[j] <= a[i]) j++;
        if(j == n) count++;
        else j++;
        i++;
    }
    cout << count << endl;
    return 0;
}
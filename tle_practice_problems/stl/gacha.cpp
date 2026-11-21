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
    set<string> uniqueItem;
    while(t--) {
        string s;
        cin >> s;
        uniqueItem.insert(s);
    }
    cout << uniqueItem.size() << endl;
    return 0;
}
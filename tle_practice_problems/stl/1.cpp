#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);  
    int t;
    cin >> t;
    while(t--) {
        string s;
        cin >> s;
        map<char, int> freq;
        for(char ch:s) freq[ch]++;
        int colors = 0;
        for(auto m:freq) colors += min(2, m.second);
        cout << colors / 2 << endl;
    }
    return 0;
}
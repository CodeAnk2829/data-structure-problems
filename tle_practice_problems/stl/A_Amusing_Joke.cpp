#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    string guest, host, pile;
    cin >> guest >> host >> pile;
    unordered_map<char, int> freq;
    for(char g:guest) freq[g]++;
    for(char h:host) freq[h]++;
    for(char p:pile) {
        freq[p]--;
        if(freq[p] == 0) freq.erase(p);
    }
    cout << (freq.size() ? "NO" : "YES") << endl;
    return 0;
}
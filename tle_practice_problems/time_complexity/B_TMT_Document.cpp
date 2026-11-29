#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

// Int
bool isPossible(int n, string& s) {
    map<char, int> freq1, freq2;
    for(char ch : s) {
        freq1[ch]++;
        if(freq1['M'] > freq1['T'])
            return false;
    }
    for(int i = n - 1; i >= 0; i--) {
        freq2[s[i]]++;
        if(freq2['M'] > freq2['T'])
            return false;
    }

    if(freq1['T'] != 2*freq1['M'])
        return false;
    return true;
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
        string s;
        cin >> s;

        if(isPossible(n, s)) 
            cout << "YES" << endl;
        else 
            cout << "NO" << endl;
    }

    return 0;
}
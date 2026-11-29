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
        int n, m;
        cin >> n >> m;
        string p, q;
        cin >> p >> q;

        map<char, int> freq;
        for(auto &ch : p) freq[ch]++;
        bool isPossible = true;
        for (char ch : q) {
            if (freq[ch] <= 0) { 
                isPossible = false; 
                break; 
            }
            freq[ch]--;
        }

        if(isPossible) {
            auto it = freq.begin();
            while(it != freq.end()) {
                if (it->second == 0) it = freq.erase(it);
                else ++it;
            }
            isPossible = freq.size() == 3 && freq['s'] == 1 && freq['i'] == 1 && freq['x'] == 1;
        }

        cout << (isPossible ? "YES" : "NO") << endl;
    }

    return 0;
}
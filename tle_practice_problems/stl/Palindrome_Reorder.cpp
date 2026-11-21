#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    string s;
    cin >> s;
    int n = s.size();
    map<char, int> freq;
    for(char ch:s) freq[ch]++;
    int countOdd = 0;
    for(auto m:freq) 
        if(m.second & 1) 
            countOdd++;
    if(countOdd > 1) cout << "NO SOLUTION" << endl;
    else {
        vector<pair<char, int>> v(freq.begin(), freq.end());
        sort(v.begin(), v.end(), [&](auto a, auto b){return a.second > b.second;});
        freq.clear();
        vector<char> ans(n);
        pair<char, int> oddValue = {'A', 0};
        int i = 0;
        for(auto &m:v) {
            if(m.second & 1) oddValue = {m.first, m.second};
            else {
                int half = m.second/2;
                while(half--) {
                    ans[i] = ans[n - i - 1] = m.first;
                    i++;
                }
            }
        }
        while(oddValue.second--) {
            ans[i] = ans[n - i - 1] = oddValue.first;
            i++;
        }
        for(char ch:ans) cout << ch;
    }
    return 0;
}
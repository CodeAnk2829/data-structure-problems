#include <bits/stdc++.h>
#include <map>
using namespace std;

#define ll long long
#define endl '\n'



int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m);
    for(int &i : a) cin >> i;
    for(int &j : b) cin >> j;

    map<int, int> freq;
    for(int &i : a) freq[i]++;

    bool isPossible = true;
    for(int &j : b)
        if(freq.find(j) != freq.end()) {
            freq[j]--;
            if(freq[j] == 0) freq.erase(j);
        } else isPossible = false;
    
    if(isPossible)
        cout << "Yes" << endl;
    else 
        cout << "No" << endl;
    
    return 0;
}
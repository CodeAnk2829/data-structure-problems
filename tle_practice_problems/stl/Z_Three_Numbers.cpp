#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
void toLower(string &s){for(char &ch:s) if('A'<=ch&&ch<='Z') ch+=32;}
void toUpper(string &s){for(char &ch:s) if('a'<=ch&&ch<='z') ch-=32;}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int k, s;
    cin >> k >> s;
    if(k >= s) {
        int n = s+1;
        cout << (n&1 ? n*(n+1)/2 : n/2*(n+1)) << endl;
    } else {
        int count = 0;
        for(int x = 0; x <= k; x++) {
            int remainingSum = s - x; // y + z
            if(k < remainingSum/2) continue;
            int waysToContructRemainingSum = (remainingSum + 1) - 2*max(0, remainingSum - k);
            count += waysToContructRemainingSum;
        }
        cout << count << endl;
    }
    return 0;
}
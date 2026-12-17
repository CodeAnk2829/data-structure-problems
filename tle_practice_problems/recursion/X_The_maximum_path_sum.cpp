#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
void toLower(string &s){for(char &ch:s) if('A'<=ch&&ch<='Z') ch+=32;}
void toUpper(string &s){for(char &ch:s) if('a'<=ch&&ch<='z') ch-=32;}
ll binpow(ll a, ll b, ll m){a%=m; ll res=1; while(b>0){if(b&1)res=res*a%m; a=a*a%m; b>>=1;} return res;}
bool isPrime(ll n){for(ll i=2;i*i<=n;i++) if(n%i==0) return false; return n>1;}
int gcd(int a, int b){if(b==0)return a;return gcd(b, a%b);}
int lcm(int a, int b){return a/gcd(a, b)*b;}

int getMaximumSumPath(vector<vector<int>>& a, int n, int m, int r, int c) {
    if(r >= n || c >= m) return INT_MIN;
    int takeRight = getMaximumSumPath(a, n, m, r, c + 1);
    int takeDown = getMaximumSumPath(a, n, m, r + 1, c);
    return a[r][c] + (max(takeRight, takeDown) == INT_MIN ? 0 : max(takeRight, takeDown));
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<vector<int>> a(n, vector<int>(m));
    for(int i = 0; i < n; i++)
        for(int j = 0; j < m; j++) 
            cin >> a[i][j];

    cout << getMaximumSumPath(a, n, m, 0, 0) << endl;
    return 0;
}
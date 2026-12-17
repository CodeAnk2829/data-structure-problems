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

int maxKnapsack(int i, int W, vector<int>& v, vector<int>& w) {
    if(i == 0) return (w[i]<=W ? v[i] : 0);
    int ans = maxKnapsack(i - 1, W, v, w);
    if(w[i] <= W) ans = max(ans, v[i] + maxKnapsack(i - 1, W-w[i], v, w));
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int N, W;
    cin >> N >> W;
    vector<int> v(N), w(N);
    for(int i = 0; i < N; i++) cin >> w[i] >> v[i];
    cout << maxKnapsack(N - 1, W, v, w) << endl;
    return 0;
}
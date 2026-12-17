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

bool isPossible(vector<int>& a, int n, int x, int total, int i, int sum) {
    if(i == n)
        return 2*sum - x == total;
    bool notTake = isPossible(a, n, x, total, i + 1, sum);
    bool take = isPossible(a, n, x, total, i + 1, sum + a[i]);
    return notTake || take;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    int totalSum = 0;
    for(int &in:a) {
        cin >> in;
        totalSum += in;
    }
    x -= a[0];
    totalSum -= a[0];
    if(isPossible(a, n, x, totalSum, 1, 0)) cout << "YES" << endl;
    else cout << "NO" << endl;
    return 0;
}
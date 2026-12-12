#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
void toLower(string &s){for(char &ch:s) if('A'<=ch&&ch<='Z') ch+=32;}
void toUpper(string &s){for(char &ch:s) if('a'<=ch&&ch<='z') ch-=32;}
ll binpow(ll a, ll b, ll m){a%=m; ll res=1; while(b>0){if(b&1)res=res*a%m; a=a*a%m; b>>=1;} return res;}
bool isPrime(ll n){for(ll i=2;i*i<=n;i++) if(n%i==0) return false; return n>1;}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) {
        ll x, y;
        cin >> x >> y;
        cout << (x-y == 1 ? "NO" : "YES") << endl;
    }
    return 0;
}

/*
since, x > y
and we have to find a prime which subtracted let's say k number of times to get y
=> x - kp = y
=> x - y = kp
Notice that, kp is a multiple of a prime number as p is prime, which means kp >= 2 always and kp cannot be 1 and this is possible when x-y = 1
*/
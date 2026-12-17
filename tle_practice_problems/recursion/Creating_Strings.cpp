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

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    string s;
    cin >> s;
    set<string> result;
    set<int> seen;
    function<void(int, string, set<int>)> f = [&](int n, string t, set<int> seen) {
        if(n == 0) {
            result.insert(t);
            return;
        }
        for(int i = 0; i < s.size(); i++) {
            if(seen.find(i) != seen.end()) continue;
            seen.insert(i);
            f(n - 1, t+s[i], seen);
            seen.erase(i);
        }
    };
    f(s.size(), "", seen);
    cout << result.size() << endl;
    for(auto &r:result) cout << r << endl;
    return 0;
}
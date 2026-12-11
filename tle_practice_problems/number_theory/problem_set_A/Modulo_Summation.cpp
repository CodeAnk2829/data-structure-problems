#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
void toLower(string &s){for(char &ch:s) if('A'<=ch&&ch<='Z') ch+=32;}
void toUpper(string &s){for(char &ch:s) if('a'<=ch&&ch<='z') ch-=32;}
struct cmpSecond{bool operator()(pair<int, int> a, pair<int, int> b){return (a.second==b.second ? a.first<b.first : a.second<b.second);}};
struct cmpSecondGreater{bool operator()(pair<int, int> a, pair<int, int> b){return (a.second==b.second ? a.first<b.first : a.second>b.second);}};
struct cmpFirstGreater{bool operator()(pair<int, int> a, pair<int, int> b){return (a.second==b.second ? a.first>b.first : a.second<b.second);}};
struct strcmpSecond{bool operator()(pair<string, string> a, pair<string, string> b){return (a.second==b.second ? a.first<b.first : a.second<b.second);}};
ll binpow(ll a, ll b, ll m){a%=m; ll res=1; while(b>0){if(b&1)res=res*a%m; a=a*a%m; b>>=1;} return res;}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    cin >> n;
    int a[n];
    int sum = 0;
    for(int &in:a) {
        cin >> in;
        sum += (in - 1);
    }
    cout << sum << endl;
    return 0;
}

/*
Follow-up: If we would have to find such value 'm' for which 
f(m) = (m mod a1) + (m mod a2) + (m mod a3) + ..... + (m mod an) is maximum possible
then we should about the LCM(a1, a2, a3, ..., an) which gives us the largest
common value divisible by all. And if we want to find the maximum value f(m)
we would take maximum remainder for all the elements i.e. f(m) = (a1-1)+(a2-1)+..+(an-1)
for m = LCM(a1, a2,....,an) - 1;

Think about that, only the above value of m can give use the maximum f(m)
*/
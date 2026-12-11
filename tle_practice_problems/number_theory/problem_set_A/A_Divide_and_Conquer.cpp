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
    int t = 1;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int a[n];
        int cntOdd = 0;
        for(int &in:a) {
            cin >> in;
            if(in&1) cntOdd++;
        }
        if(!(cntOdd & 1)) cout << 0 << endl;
        else {
            int minCnt = INT_MAX;
            for(int &x:a) {
                if(x&1) {
                    int cnt = 0;
                    while(x&1) {
                        cnt++;
                        x>>=1;
                    }
                    minCnt = min(minCnt, cnt);
                } else {
                    int cnt = 0;
                    while(!(x&1)) {
                        cnt++;
                        x>>=1;
                    }
                    minCnt = min(minCnt, cnt);
                }
            }
            cout << minCnt << endl;
        }
    }
    return 0;
}
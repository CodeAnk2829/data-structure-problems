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
    int year;
    cin >> year;
    for(int i = year+1; i <= 9012; i++) {
        int n = i;
        set<int> s;
        while(n > 0) {
            s.insert(n%10);
            n /= 10;
        }
        if(s.size() == 4) {
            cout << i << endl;
            break;
        }
    }
    return 0;
}
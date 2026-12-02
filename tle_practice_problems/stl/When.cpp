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
    int time;
    cin >> time;
    int hourExceeds = time/60;
    int minExceeds = time%60;
    int hh = hourExceeds + 21;
    cout << hh << ":";
    if(minExceeds < 10) cout << "0";
    cout << minExceeds << endl;
    return 0;
}
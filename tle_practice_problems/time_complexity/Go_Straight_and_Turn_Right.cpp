#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n;
    cin >> n;
    string s;
    cin >> s;
    
    int dirX[4] = {1, 0, -1, 0}; // direction starting from east
    int dirY[4] = {0, -1, 0, 1};
    int towards = 0; // currently facing towards east
    int x = 0, y = 0;

    for(auto &dir : s) {
        if(dir == 'S') {
            x = x + dirX[towards];
            y = y + dirY[towards];
        } else towards = ++towards%4;
    }

    cout << x << " " << y << endl;
    return 0;
}
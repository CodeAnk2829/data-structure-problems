#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        vector<int> a(3);
        int total = 0;
        for(int &i : a) {
            cin >> i;
            total += i;
        }
        int maxIdx = 0;
        int maxi = a[0];
        for(int i = 1; i < 3; i++)
            if(a[i] > maxi) {
                maxi = a[i];
                maxIdx = i;
            }
    
        if(maxIdx == 0) { // rocks are maximum
            for(int i = 0; i < total; i++)
                cout << 'P';
        } else if(maxIdx == 1) { // scissors are maximum
            for(int i = 0; i < total; i++)
                cout << 'R';
        } else { // papers are maximum
            for(int i = 0; i < total; i++)
                cout << 'S';
        }
        cout << endl;
    }

    return 0;
}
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
        int n;
        cin >> n;
        vector<int> a(n);
        for(int &i:a) cin >> i;
        multiset<int> eig, oig; // evenIndicesGroup, oddIndicesGroup
        for(int i = 0; i < n; i++)
            if(i%2 != a[i]%2) 
                ((i%2 == 0) ? eig.insert(a[i]) : oig.insert(a[i]));
        cout << (eig.size() != oig.size() ? -1 : (int)eig.size()) << endl;
    }
    return 0;
}
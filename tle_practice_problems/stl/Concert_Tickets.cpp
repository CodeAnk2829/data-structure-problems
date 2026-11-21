#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<int> tickets(n), buyers(m);
    map<int, int> availableTickets;
    for(int &t:tickets) {
        cin >> t;
        availableTickets[t]++;
    }
    for(int &b:buyers) cin >> b;

    for(int i = 0; i < m; i++) {
        auto ub = availableTickets.upper_bound(buyers[i]);
        if(ub == availableTickets.begin()) cout << -1 << endl;
        else {
            ub--;
            cout << ub->first << endl;
            availableTickets[ub->first]--;
            if(availableTickets[ub->first] == 0)
                availableTickets.erase(ub->first);
        }
    }
    return 0;
}
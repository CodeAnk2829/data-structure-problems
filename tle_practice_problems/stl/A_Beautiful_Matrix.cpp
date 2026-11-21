#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int matrix[5][5];
    pair<int, int> oneFoundAt;

    for(int i = 0; i < 5; i++)
        for(int j = 0; j < 5; j++) {
            cin >> matrix[i][j];
            if(matrix[i][j] == 1) oneFoundAt = {i, j};
        }

    int ans = abs(oneFoundAt.first - 2) + abs(oneFoundAt.second - 2);
    cout << ans << endl;
    return 0;
}

#include <iostream>
#include <vector>

using namespace std;

int dfs(vector<vector<int>>& tree,int m, int root, int parent, int count, vector<int>& c) {
    count = c[root] == 1 ? count + 1 : 0;
    if(count > m) return 0;
    int deg = 0;
    int ans = 0;
    for(int child : tree[root]) {
        if(child != parent) {
            ans += dfs(tree, m, child, root, count, c);
            deg++;
        }
    }
    if(deg == 0) return 1;
    return ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;
    vector<int> catPosition(n + 1);
    for(int i = 1; i <= n; i++) {
        cin >> catPosition[i];
    }

    vector<vector<int>> tree(n + 1);
    for(int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        tree[u].push_back(v);
        tree[v].push_back(u);
    }

    int cntConsecutiveCats = 0;
    cout << dfs(tree, m, 1, -1, cntConsecutiveCats, catPosition) << endl;

    return 0;
}
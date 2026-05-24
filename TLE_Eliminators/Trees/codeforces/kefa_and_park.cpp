// https://codeforces.com/problemset/problem/763/A

/*
Observations: 
    1. If vertices for each edge has the same color then the answer would be any node.
    2. If vertices for any edge has different color, as soon as we find the first such edge we call dfs on both vertices one by one and if any one of them is true then we get true and if none of them is true then we get false
*/
#include <iostream>
#include <vector>
#include <set>

using namespace std;

bool checkSameColorNodes(vector<vector<int>>& tree, int root, int parent, int color, vector<int>& c) {
    if(c[root] != color) return false;
    for(int child : tree[root]) {
        if(child != parent) {
            if(!checkSameColorNodes(tree, child, root, color, c)) {
                return false;
            }
        }
    }
    return true;
}

bool dfs(vector<vector<int>>& tree, int root, int parent, vector<int>& color) {
    for(int child : tree[root]) {
        if(child != parent) {
            if(!checkSameColorNodes(tree, child, root, color[child], color)) {
                return false;
            }
        }
    }
    return true;
}

int solve(int n, vector<vector<int>>& tree, vector<int>& color) {
    set<pair<int, int>> visitedEdges;
    for(int i = 1; i <= n; i++) {
        for(int child : tree[i]) {
            if(visitedEdges.find({i, child}) != visitedEdges.end()
            || visitedEdges.find({child, i}) != visitedEdges.end()) {
                continue;
            }
            visitedEdges.insert({i, child});
            if(color[i] != color[child]) {
                // assume i to be root 
                if(dfs(tree, i, -1, color)) return i;
                if(dfs(tree, child, -1, color)) return child;
                return 0;
            }
        }
    }
    return 1;
}

int main() {
    int n;
    cin >> n;
    vector<vector<int>> tree(n + 1);
    for(int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        tree[u].push_back(v);
        tree[v].push_back(u);
    }

    vector<int> color(n + 1);
    for(int i = 1; i <= n; i++) {
        cin >> color[i];
    }

    int ans = solve(n, tree, color);
    if(ans != 0) {
        cout << "YES" << endl;
        cout << ans << endl;
    } else {
        cout << "NO" << endl;
    }
    return 0;
}
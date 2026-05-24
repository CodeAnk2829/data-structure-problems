// https://codeforces.com/problemset/problem/981/C

#include <iostream>
#include <vector>

using namespace std;

/*
Observations: 
1. Node which has the maximum number of children will become the root
2. Non leaf nodes except root must have exactly 1 child
3. Paths are from root to leaf node -> identification of leaf nodes
*/

void dfs(vector<vector<int>>& tree, int root, int parent, vector<int>& deg) {
    int count = 0;
    for(int child : tree[root]) {
        if(child != parent) {
            dfs(tree, child, root, deg);
            count++;
        }
    }
    deg[root] = count;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<vector<int>> tree(n + 1);
    for(int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        tree[u].push_back(v);
        tree[v].push_back(u);
    }

    int root = 1;
    int maxDeg = 1;
    for(int i = 1; i <=n; i++) {
        if(maxDeg < tree[i].size()) {
            maxDeg = tree[i].size();
            root = i;
        }
    }
    
    vector<int> deg(n + 1);
    dfs(tree, root, -1, deg);

    vector<vector<int>> ans;
    int i = 1;
    while(i <= n) {
        if(i != root && deg[i] > 1) { // we couldn't find the decompsition
            // non leaf node will have more than 1 child
            cout << "No" << endl;
            break;
        } else if(deg[i] == 0) {
            ans.push_back({root, i});
        }
        i++;
    }

    if(i == n + 1) {
        cout << "Yes" << endl;
        cout << ans.size() << endl;
        for(auto path : ans) {
            cout << path[0] << " " << path[1] << endl;
        }
    }

    return 0;
}
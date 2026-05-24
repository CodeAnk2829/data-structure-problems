#include <iostream>
#include <vector>
using namespace std;

int dfs(vector<vector<int>>& arr, int root, int parent) {
    if(arr[root].size() <= 1 && arr[root][0] == parent) return 1;
    int noOfLeafNodes = 0;
    for(int child : arr[root]) {
        if(child != parent) {
            noOfLeafNodes += dfs(arr, child, root);
        }
    }

    return noOfLeafNodes;
}



int findLeafNodes(vector<vector<int>>& tree, int root, int parent) {
    // base case
    if(tree[root].size() == 1 && tree[root][0] == parent) return 1;
    int count = 0;
    for(int child : tree[root]) {
        if(child != parent) {
            count += findLeafNodes(tree, child, root);
        }
    }
    return count;
}
int main() {
    int n;
    cin >> n;
    vector<vector<int>> arr(n + 1);
    for(int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        arr[u].push_back(v);
        arr[v].push_back(u);
    }

    int ans = findLeafNodes(arr, 1, -1);
    cout << ans << endl;
    return 0;
}
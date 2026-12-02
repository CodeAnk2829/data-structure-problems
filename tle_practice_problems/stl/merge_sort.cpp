#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

vector<int> merge(vector<int>& a, vector<int>& b) {
    vector<int> ans;
    int i = 0, j = 0;
    while(i < a.size() && j < b.size())
        ans.push_back(a[i] < b[j] ? a[i++] : b[j++]);
    while(i < a.size()) ans.push_back(a[i++]);
    while(j < b.size()) ans.push_back(b[j++]);
    return ans;
}

vector<int> mergeSort(vector<int>& a, int start, int end) {
    // base case
    if(start == end) return {a[start]};
    int half = (start + end)/2;
    vector<int> firstSortedHalf = mergeSort(a, start, half);
    vector<int> secondSortedHalf = mergeSort(a, half + 1, end);
    vector<int> sortedArray = merge(firstSortedHalf, secondSortedHalf);
    return sortedArray;
}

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
        vector<int> res = mergeSort(a, 0, n - 1);
        for(int &i:res) cout << i << " ";
        cout << endl;
    }

    return 0;
}
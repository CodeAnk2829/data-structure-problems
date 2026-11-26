#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
void toLower(string &s){for(char &ch:s) if('A'<=ch&&ch<='Z') ch+=32;}
void toUpper(string &s){for(char &ch:s) if('a'<=ch&&ch<='z') ch-=32;}
struct cmpSecond{bool operator()(pair<int, int> a, pair<int, int> b){return (a.second==b.second ? a.first<b.first : a.second<b.second);}};
struct cmpSecondGreater{bool operator()(pair<int, int> a, pair<int, int> b){return (a.second==b.second ? a.first<b.first : a.second>b.second);}};
struct cmpFirstGreater{bool operator()(pair<int, int> a, pair<int, int> b){return (a.second==b.second ? a.first>b.first : a.second<b.second);}};
struct strcmpSecond{bool operator()(pair<string, string> a, pair<string, string> b){return (a.second==b.second ? a.first<b.first : a.second<b.second);}};

void merge(vector<int>& a, int l, int m, int h) {
    int i = l, j = m+1;
    vector<int> temp;
    while(i<=m && j<=h) temp.push_back(a[i]<=a[j] ? a[i++] : a[j++]);
    while(i<=m) temp.push_back(a[i++]);
    while(j<=h) temp.push_back(a[j++]);
    for(int i=l; i<=h; i++) a[i] = temp[i-l];
}

void mergeSort(vector<int>& a, int l, int h) {
    if(l >= h) return;
    int m = (l+h)/2;
    mergeSort(a, l, m);
    mergeSort(a, m+1, h);
    merge(a, l, m, h);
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
        for(int &in:a) cin >> in;
        mergeSort(a, 0, n - 1);
        for(int &out:a) cout << out << " ";
        cout << endl;
    }
    return 0;
}
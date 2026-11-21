#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    cin >> n;
    string winningStreak;
    cin >> winningStreak;
    map<char, int> freq;
    for(char w:winningStreak) freq[w]++;
    if(freq['A'] > freq['D']) cout << "Anton";
    else if(freq['A'] < freq['D']) cout << "Danik";
    else cout << "Friendship";
    return 0;
}
#include <bits/stdc++.h>
using namespace std;

void sortLexicographically(vector<pair<string, int>>& v) {
    sort(v.begin(), v.end(), [&](auto &a, auto &b) {
        if(a.second == b.second) return a.first < b.first;
        return a.second > b.second;
    });
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(); cout.tie();
    int n, m;
    cin >> n >> m;
    map<string, string> nameCountry;
    while(n--) {
        string chef, country;
        cin >> chef >> country;
        nameCountry[chef] = country;
    }
    map<string, int> chefScore, countryScore;
    while(m--) {
        string chef;
        cin >> chef;
        chefScore[chef]++;
        countryScore[nameCountry[chef]]++;
    }
    vector<pair<string, int>> sortedChefScore(chefScore.begin(), chefScore.end());
    vector<pair<string, int>> sortedCountryScore(countryScore.begin(), countryScore.end());
    sortLexicographically(sortedChefScore);
    sortLexicographically(sortedCountryScore);
    cout << sortedCountryScore.begin()->first << endl;
    cout << sortedChefScore.begin()->first << endl;
    return 0;
}
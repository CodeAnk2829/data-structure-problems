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
    int students[n];
    vector<vector<int>> studentsWithSkills(3);
    for(int i = 0; i < n; i++) {
        cin >> students[i];
        if(students[i] == 1) studentsWithSkills[0].push_back(i);
        else if(students[i] == 2) studentsWithSkills[1].push_back(i);
        else studentsWithSkills[2].push_back(i);
    }

    vector<vector<int>> teams;
    int i = 0;
    while(i < studentsWithSkills[0].size() 
        && i < studentsWithSkills[1].size()
        && i < studentsWithSkills[2].size()) {
        teams.push_back({studentsWithSkills[0][i], 
                        studentsWithSkills[1][i], 
                        studentsWithSkills[2][i]});
        i++;
    }

    cout << teams.size() << endl;
    for(auto &team : teams) {
        for(auto &student : team)
            cout << student + 1<< " ";
        cout << endl;
    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
void toLower(string &s){for(char &ch:s) if('A'<=ch&&ch<='Z') ch+=32;}
void toUpper(string &s){for(char &ch:s) if('a'<=ch&&ch<='z') ch-=32;}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) {
        int n, h, m;
        cin >> n >> h >> m;
        vector<pair<int, int>> hhmm;
        while(n--) {
            int hh, mm;
            cin >> hh >> mm;
            hhmm.push_back({hh, mm});
        }
        sort(hhmm.begin(), hhmm.end());
        int sleepTimeInMins = h*60 + m;
        int totalMinsInADay = 24*60;
        int timeToSleep = INT_MAX;
        for(auto &t:hhmm) {
            int firstAlarmTriggersInMins = t.first * 60 + t.second;
            if(firstAlarmTriggersInMins >= sleepTimeInMins) 
                timeToSleep = min(timeToSleep, firstAlarmTriggersInMins - sleepTimeInMins);
            else 
                timeToSleep = min(timeToSleep, totalMinsInADay - sleepTimeInMins + firstAlarmTriggersInMins);
        }
        int timeInHrs = timeToSleep / 60 % 24;
        int timeInMins = timeToSleep % 60;
        cout << timeInHrs << " " << timeInMins << endl;
    }
    return 0;
}
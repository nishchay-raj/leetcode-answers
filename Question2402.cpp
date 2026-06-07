#include<iostream>
#include<unordered_map>
#include<vector>
#include<algorithm>

using namespace std;

int mostBooked(int n, vector<vector<int>>& meetings) {
    vector<pair<bool, int>> meetcount(n, {false, 0});
    sort(meetings.begin(), meetings.end());
    int time = meetings[0][0];

    


}
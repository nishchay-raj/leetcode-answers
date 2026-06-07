#include<iostream>
#include<vector>
#include<queue>
#include<unordered_map>

using namespace std;

bool canFinish(int numCourses, vector<vector<int>> prerequisites){
    queue<int> q;
    vector<vector<int>> map(numCourses);

    for (int i = 0; i < prerequisites.size(); i++){
        map[i].push_back(prerequisites[i][1]);
    }
    
}
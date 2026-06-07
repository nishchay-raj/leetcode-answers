#include<iostream>
#include<vector>
#include<set>

using namespace std;

int minimumEffort(vector<vector<int>>& tasks) {
    set<pair<int,int>> subpair;
    int n = tasks.size();

    for (int i = 0; i < n; i++){
        subpair.insert({tasks[i][1] - tasks[i][0], i});
    }

    int minenergy = 0;
    int j=n-1;

    for (auto it = subpair.rbegin(); it!=subpair.rend(); it++){
        if (j==0){
            minenergy+= tasks[it->second][1];
            break;
        }
        minenergy += tasks[it->second][0];
        j--;
    }

    return minenergy;    
    
}

int main(){
    vector<vector<int>> tasks = {{1,2}, {2,4}, {4,8}};
    cout<< minimumEffort(tasks);
    return 0;
}
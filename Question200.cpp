#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

void locate(vector<vector<char>>& grid, int i, int j, vector<pair<int, int>>& visited){
    if (i-1 > 0 and i+1 < grid.size()){
        if(find(visited.begin(), visited.end(), pair{i+1, j}) == visited.end() && grid[i-1][j] == "1"){
            //fix the char prob in condition and other stuff like the check up down left right
        }
    }
    
}

int numIslands(vector<vector<char>>& grid) {
    vector<pair<int, int>> visited;

    for (int i = 0; i < grid.size(); i++){
        for (int j = 0; j < grid[0].size(); j++){
            if(grid[i][j] == 1){
                visited.push_back({i,j});
            }
        }
    }
    

}

int main(){
    return 0;
}
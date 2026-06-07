#include<iostream>
#include<queue>
#include<vector>
#include<unordered_map>

using namespace std;

int orangesRotting(vector<vector<int>>& grid) {
    int len = grid.size();
    int leninside = grid[0].size();
    queue<pair<int, int>> q;
    int t = -1;
    int fresh = 0;

    for (int i = 0; i < len; i++){
        for (int j = 0; j < leninside; j++){
            if (grid[i][j] == 1){
                fresh++;
            }
            if(grid[i][j] == 2){
                q.push({i, j});
            }
        }
    }

    if (fresh == 0){
        return 0;
    }
    if (q.empty()){
        return -1;
    }

    while (!q.empty()){
        int size = q.size();
        while (size--){
            auto[x, y] = q.front();

            if (x-1 >= 0){
                if (grid[x-1][y] == 1){
                    grid[x-1][y] = 2;
                    q.push({x-1, y});
                    fresh--;
                }
            }
            if (x+1 < len){
                if (grid[x+1][y] == 1){
                    grid[x+1][y] = 2;
                    q.push({x+1, y});
                    fresh--;
                }
            }
            if (y-1 >= 0){
                if (grid[x][y-1] == 1){
                    grid[x][y-1] = 2;
                    q.push({x, y-1});
                    fresh--;
                }
            }
            if (y+1 < leninside){
                if (grid[x][y+1] == 1){
                    grid[x][y+1] = 2;
                    q.push({x, y+1});
                    fresh--;
                }
            }

            q.pop();
        }
        t++;

    }

    if (fresh != 0){
        return -1;
    }

    return t;

}

int main(){
    vector<vector<int>> v = {{2,1,1}, {1,1,0}, {0,1,1}};
    cout<< orangesRotting(v);
    return 0;
}
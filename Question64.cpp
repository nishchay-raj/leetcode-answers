#include<iostream>
#include<vector>
#include<stack>

using namespace std;

// I WANNA SEE IF I CAN MAKE THIS QUESTION WITH STACKS

//       RESULT: IT IS SLOWER THAN THE PREVIOUS CODE...LIKE JUST PREV NOT PREV PREV (RESULT IS CORRECT BUT TAKES TOO LONG)

int minPathSum(vector<vector<int>>& grid){
    int m = grid.size();
    int n = grid[0].size();

    vector<vector<int>> minpathval(m, vector<int>(n, INT_MAX));

    stack<pair<int,int>> s;
    s.push({m-1, n-1});
    minpathval[m-1][n-1] = grid[m-1][n-1];

    while (!s.empty()){
        int ti = s.top().first;
        int tj = s.top().second;

        s.pop();

        if (ti-1>=0){
            s.push({ti-1, tj});
            minpathval[ti-1][tj] = min(minpathval[ti-1][tj], minpathval[ti][tj]+grid[ti-1][tj]);
        }
        if (tj-1>=0){
            s.push({ti, tj-1});
            minpathval[ti][tj-1] = min(minpathval[ti][tj-1], minpathval[ti][tj]+grid[ti][tj-1]);
        }
        
    }

    return minpathval[0][0];
    
}

int main(){
    vector<vector<int>> exm = {{5,0,1,1,2,1,0,1,3,6,3,0,7,3,3,3,1},
 {1,4,1,8,5,5,5,6,8,7,0,4,3,9,9,6,0},
 {2,8,3,3,1,6,1,4,9,0,9,2,3,3,3,8,4},
 {3,5,1,9,3,0,8,3,4,3,4,6,9,6,8,9,9},
 {3,0,7,4,6,6,4,6,8,8,9,3,8,3,9,3,4},
 {8,8,6,8,3,3,1,7,9,3,3,9,2,4,3,5,1},
 {7,1,0,4,7,8,4,6,4,2,1,3,7,8,3,5,4},
 {3,0,9,6,7,8,9,2,0,4,6,3,9,7,2,0,7},
 {8,0,8,2,6,4,4,0,9,3,8,4,0,4,7,0,4},
 {3,7,4,5,9,4,9,7,9,8,7,4,0,4,2,0,4},
 {5,9,0,1,9,1,5,9,5,5,3,4,6,9,8,5,6},
 {5,7,2,4,4,4,2,1,8,4,8,0,5,4,7,4,7},
 {9,5,8,6,4,4,3,9,8,1,1,8,7,7,3,6,9},
 {7,2,3,1,6,3,6,6,6,3,2,3,9,9,4,4,8}};
    cout<< minPathSum(exm);
    return 0;
}

// YEP THIS CODE WORKS BUT HOLY SHIT ITS SHIT

//OP CODE STILL TOOK 3MS BUT FUCK EM

// int minPathSum(vector<vector<int>>& grid) {
//     int rows = grid.size();
//     int cols = grid[0].size();
//     vector<vector<int>> resvec(rows, vector<int>(cols, -1));
//     resvec[0][0] = grid[0][0];

//     for (int i = 1; i < cols; i++){
//         resvec[0][i] = resvec[0][i-1] + grid[0][i];
//     }

//     for (int i = 1; i < rows; i++){
//         resvec[i][0] = resvec[i-1][0] + grid[i][0];
//     }
    
//     for (int i = 1; i < rows; i++){
//         for (int j = 1; j < cols; j++){
//             int minprev = min(resvec[i-1][j], resvec[i][j-1]);
//             resvec[i][j] = minprev + grid[i][j];
//         }
//     }

//     return resvec[rows-1][cols-1];
    
// }

// int main(){
//     vector<vector<int>> exm = {{1,3,1},{1,5,1},{4,2,1}};
//     cout<< minPathSum(exm);
//     return 0;
// }

//CODE IS FINE BUT LEETCODE IS A SOB AS ALWAYS NEED TO OPTIMISE IT

// #include<iostream>
// #include<vector>

// using namespace std;

// void memo(vector<vector<int>>& grid, vector<vector<int>>& resvec, int rowele, int colele){
    
//     if (rowele+1 < grid.size()){
//         int cost = resvec[rowele][colele]+grid[rowele+1][colele];
//         if (resvec[rowele+1][colele] == -1){
//             resvec[rowele+1][colele] = cost;
//         }
//         else{resvec[rowele+1][colele] = resvec[rowele+1][colele] < cost? resvec[rowele+1][colele]:cost;}
        
//         memo(grid, resvec, rowele + 1, colele);
//     }
//     if (colele+1 < grid[0].size()){
//         int cost = resvec[rowele][colele]+grid[rowele][colele+1];
//         if (resvec[rowele][colele+1] == -1){
//             resvec[rowele][colele+1] = cost;
//         }
//         else{resvec[rowele][colele+1] = resvec[rowele][colele+1] < cost? resvec[rowele][colele+1]:cost;}

//         memo(grid, resvec, rowele, colele+1);
//     }
    
// }

// int minPathSum(vector<vector<int>>& grid) {
//     int rows = grid.size();
//     int cols = grid[0].size();
//     vector<vector<int>> resvec(rows, vector<int>(cols, -1));
    
//     resvec[0][0] = grid[0][0];
//     memo(grid, resvec, 0, 0);
    
//     return resvec[rows-1][cols-1];
    
// }

// int main(){
//     vector<vector<int>> exm = {{1,3,1},{1,5,1},{4,2,1}};
//     cout<< minPathSum(exm);
//     return 0;
// }
#include<iostream>
#include<vector>

using namespace std;

bool searchMatrix(vector<vector<int>>& matrix, int target) {
    int m = matrix.size();
    int n = matrix[0].size();
    int i;
    bool result = false;

    for (i = 0; i < m; i++){
        if (matrix[i][n-1] >= target){
            break;
        }
    }

    for (int j = 0; j < n; j++){
        if (matrix[i][j] == target){
            result = true;
            break;
        }
    }
    
    return result;
    
}

int main(){
    vector<vector<int>> vec = {{1,3,5,7},{10,11,16,17}};
    cout<< searchMatrix(vec, 3);
    return 0;
}
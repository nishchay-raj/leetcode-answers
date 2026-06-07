#include<iostream>
#include<vector>

using namespace std;

long long maxMatrixSum(vector<vector<int>>& matrix) {
    int n = matrix.size();
    int negvalcount = 0;
    int minabsval = 100000;
    long long sum = 0;

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (matrix[i][j] < 0){
                negvalcount++;
            }
            if (minabsval > abs(matrix[i][j])){
                minabsval = abs(matrix[i][j]);
            }
            
            sum = sum + abs(matrix[i][j]);
        }
    }

    if (negvalcount % 2 == 0){
        return sum;
    }
    else{
        return sum-2*minabsval;
    }
    
}

int main(){
    vector<vector<int>> matrix = {{1,2,3}, {-1,-2,-3}, {1,2,3}};
    cout<< maxMatrixSum(matrix);
    return 0;
}
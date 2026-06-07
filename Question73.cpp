#include<iostream>
#include<vector>

using namespace std;

void setZeroes(vector<vector<int>>& matrix) {
    int m = matrix.size();
    int n = matrix[0].size();

    vector<vector<int>> zeroind;

    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            if (matrix[i][j] == 0){
                zeroind.push_back({i,j});
            }
        }
    }

    for (int i = 0; i < zeroind.size(); i++){
        int j = 0;
        while (j < n){
            matrix[zeroind[i][0]][j] = 0;
            j++;
        }
        j = 0;
        while (j < m){
            matrix[j][zeroind[i][1]] = 0;
            j++;
        }
    }
}

int main(){
    vector<vector<int>> vec = {{1,1,1},{1,0,1},{1,1,1}};
    setZeroes(vec);
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++)
        {
            cout<< vec[i][j]<<" ";
        }
        cout<<endl; 
    }
    
    return 0;
}
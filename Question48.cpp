#include<iostream>
#include<vector>

using namespace std;

void rotate(vector<vector<int>>& matrix) {
    vector<int> temp;

    int n = matrix.size();

    for (int i = 0; i < n; i++){
        temp = {};
        for (int j = n-1; j >= 0; j--){
            temp.push_back(matrix[j][i]);
        }
        matrix.push_back(temp);
    }
    
    matrix.erase(matrix.begin(), matrix.begin()+n);

    for (int i = 0; i < matrix.size(); i++)
    {
        for (int j = 0; j < matrix.size(); j++)
        {
            cout<< matrix[i][j]<<" ";
        }

        cout<<endl;
        
    }
    

}

int main(){
    vector<vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9}};
    rotate(matrix);

    return 0;
}
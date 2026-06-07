#include<iostream>
#include<vector>
#include<stack>
#include<climits>

using namespace std;

int calculateMinimumHP(vector<vector<int>>& dungeon) {
    int m = dungeon.size();
    int n = dungeon[0].size();

    vector<vector<int>> hp;

    for (int i = m-1; i >= 0; i--){
        for (int j = n-1; j >= 0; j--){
            
        }
        
    }
    

}

int main(){
    vector<vector<int>> dungeon = {{-2,-3,3},{-5,-10,1},{10,30,-5},{3, -10, 8}};
    cout<< calculateMinimumHP(dungeon);
    return 0;
}
#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

vector<vector<int>> merge(vector<vector<int>>& intervals) {
    // ALSO A SHIT PROGRAM BUT WORKS OPTIMIZE IF I WANT IN FUTURE
    // IT IS EXCELLENT FOR MEMORY MANAGEMENT THO
    sort(intervals.begin(), intervals.end());

    int i = 0;
    
    while (i < intervals.size()-1){
        if (intervals[i][1] >= intervals[i+1][0]){
            intervals[i][1] = intervals[i+1][1];
            intervals.erase(intervals.begin()+i+1);
        }
        i++;
    }

    return intervals;
    
}

int main(){
    vector<vector<int>> v = {{2,6}, {1,3}, {15,18}, {8,10}};
    vector<vector<int>> vec = merge(v);
    for (int i = 0; i < vec.size(); i++){
        for (int j = 0; j < 2; j++){
            cout<< vec[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
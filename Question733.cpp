#include<iostream>
#include<stack>
#include<vector>

using namespace std;

vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
    stack<vector<int>> st;
    
    vector<int> v = {sr, sc};
    st.push(v);

    int len = image.size();
    int leninside = image[0].size();
    int c=0;

    while (!st.empty() && c < len*leninside){
        vector<int> vec = st.top();
        c++;
        st.pop();

        if(vec[0]-1 >= 0){
            if (image[vec[0]-1][vec[1]] == image[vec[0]][vec[1]]){
                v = {vec[0]-1, vec[1]};
                st.push(v);
            }
        }
        if((vec[0]+1) < len){
            if (image[vec[0]+1][vec[1]] == image[vec[0]][vec[1]]){
                v = {vec[0]+1, vec[1]};
                st.push(v);
            }
        }
        if(vec[1]-1 >= 0){
            if (image[vec[0]][vec[1]-1] == image[vec[0]][vec[1]]){
                v = {vec[0], vec[1]-1};
                st.push(v);
            }
        }
        if((vec[1]+1) < leninside){
            if (image[vec[0]][vec[1]+1] == image[vec[0]][vec[1]]){
                v = {vec[0], vec[1]+1};
                st.push(v);
            }
        }

        image[vec[0]][vec[1]] = color;
    }

    return image;
    
}

int main(){
    vector<vector<int>> e = {{1,1,1},{1,1,0},{1,0,1}};

    vector<vector<int>> r = floodFill(e, 1, 1,  2);

    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            cout<< r[i][j];
        }
        cout<<endl;
    }

    return 0;
}
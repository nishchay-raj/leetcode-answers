#include<iostream>
#include<sstream>
#include<string>
#include<vector>

using namespace std;

int compareVersion(string version1, string version2) {
    vector<int> v1;
    vector<int> v2;

    stringstream ss1(version1);
    string tok1;
    
    while (getline(ss1, tok1, '.')){
        v1.push_back(stoi(tok1));
    }

    stringstream ss2(version2);
    string tok2;

    while (getline(ss2, tok2, '.')){
        v2.push_back(stoi(tok2));
    }

    if (v1.size() > v2.size()){
        while (v1.size() != v2.size()){
            v2.push_back(0);
        }
    }
    else if(v1.size() < v2.size()){
        while (v1.size() != v2.size()){
            v1.push_back(0);
        }
    }
    
    
    for (int i = 0; i < v1.size(); i++){
        if (v1[i] > v2[i]){
            return 1;
        }
        else if(v1[i] < v2[i]){
            return -1;
        }
    }

    return 0;

}

int main(){
    string version1 = "1.2", version2 = "1.10";
    cout<< compareVersion(version1, version2);
}
#include<iostream>
#include<vector>
#include<string>
#include<set>

using namespace std;

vector<string> validateCoupons(vector<string>& code, vector<string>& businessLine, vector<bool>& isActive) {
    multiset<string> elec, grocery, pharm, rest;

    for (int j=0; j<code.size(); j++){
        string s = code[j];
        int flag = 1;
        for (int i = 0; i < s.size(); i++){
            int decval = (int)s[i];
            if ((decval >= 48 && decval <=57) || (decval >= 65 && decval<=90) || (decval >= 97 && decval<=122) || decval == 95){
                continue;
            }
            else{
                flag = 0;
                break;
            }
            
        }

        if (flag == 1 && isActive[j]){
            if (businessLine[j] == "electronics"){
                elec.insert(s);
            }
            else if (businessLine[j] == "grocery"){
                grocery.insert(s);
            }
            else if (businessLine[j] == "pharmacy"){
                pharm.insert(s);
            }
            else{
                rest.insert(s);
            }
        }
        
    }

    vector<string> res;

    for (auto inpcode : elec){
        res.push_back(inpcode);
    }
    for (auto inpcode : grocery){
        res.push_back(inpcode);
    }
    for (auto inpcode : pharm){
        res.push_back(inpcode);
    }
    for (auto inpcode : rest){
        res.push_back(inpcode);
    }
    
    return res;

}
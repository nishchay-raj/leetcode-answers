#include<iostream>
#include<vector>
#include<sstream>

using namespace std;

string reverseWords(string s) {
    if(s.empty()){return "";}

    string answer = "";
    stringstream ss(s);
    string word;
    vector<string> words;
    while (ss >> word){
        words.push_back(word);
    }
    
    for (int i = words.size()-1; i >= 0; i--){
        answer = answer+words[i]+" ";
    }
    answer.pop_back();

    return answer;

}

int main(){
    string s = "hello    world";
    cout<< reverseWords(s);
    return 0;
}
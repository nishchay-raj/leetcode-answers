#include<iostream>
#include<unordered_map>

using namespace std;

class LRUCache {
public:
    unordered_map<int, pair<int,int>> map;
    LRUCache(int capacity) {
        int minind = map.size();
        if (map.size() > capacity){
            for (auto& element : map){
                if (int(element.second) < minind){
                    /* code */
                }
                
            }
            
        }
        
    }
    
    int get(int key) {
        if(map.count(key)){
            map[key].second++;
            return map[key].first;
        }
        else{
            return -1;
        }
    }
    
    void put(int key, int value) {
        if(map.count(key)){
            map[key].first = value;
            map[key].second++;
        }
        else{
            map[key].first = value;
            map[key].second = 0;
        }
    }
};
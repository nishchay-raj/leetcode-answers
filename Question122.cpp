#include<iostream>
#include<vector>

using namespace std;

int maxProfit(vector<int>& prices) {
    int n = prices.size();
    int maxprofit = 0;
    int i = 0;

    while (i < n){
        int j = i+1;
        
        while (prices[i] < prices[j]){
            j++;
        }

        maxprofit = max(maxprofit, maxprofit+prices[i] - prices[--j]);

        i = j+1;
    }

    return maxprofit;
    
}
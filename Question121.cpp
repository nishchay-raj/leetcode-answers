#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int maxProfit(vector<int>& prices) {
    int n = prices.size();
    int maxval = 0;
    int least = prices[0];
    for (int i = 1; i < n; i++){
        if (prices[i]<least){
            least = prices[i];
        }
        else{
            maxval = max(prices[i]-least, maxval);
        }
    }
    return maxval;
}

int main(){
    vector<int> prices = {7,1,5,3,6,4};

    cout<< maxProfit(prices);

    return 0;
}
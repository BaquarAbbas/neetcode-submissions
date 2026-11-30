class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxP = 0;
        int minBuy = prices[0];

        for(auto & sell: prices){
            minBuy = min(minBuy, sell);
            maxP = max(maxP, sell - minBuy);
        }
        return maxP;
    }
};

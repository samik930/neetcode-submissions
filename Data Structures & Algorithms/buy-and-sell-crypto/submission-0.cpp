class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = prices[0];
        int sell = 0;
        int i=1;
        int profit = 0;
        while(i < prices.size()) {
            buy = min(prices[i],buy);
            sell = prices[i];
            profit = max(profit,sell-buy);
            i++;
        }
        return profit;
    }
};

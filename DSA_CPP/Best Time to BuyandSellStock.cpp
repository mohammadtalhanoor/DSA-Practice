class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int maxProfit = 0;

        for (int i = 0; i < prices.size(); i++) {

            if (prices[i] < minPrice) {
                minPrice = prices[i];
            }

            int profitNow = prices[i] - minPrice;

            if (maxProfit < profitNow) {
                maxProfit = profitNow;
            }
        }

        return maxProfit;
    }
};
class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        vector<vector<int>> profit(n, vector<int>(2, 0));
        // bought,sold

        for (int i = 0; i < n; i++) {
            if (i == 0) {
                profit[0][0] = -prices[0];
            } else {
                profit[i][0] =
                    max(profit[i - 1][0], profit[i - 1][1] - prices[i]);

                profit[i][1] = max(profit[i-1][1], profit[i-1][0] + prices[i] - fee);
            }
        }
        return max(profit[n - 1][0], profit[n - 1][1]);
    }
};
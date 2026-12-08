class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int mindiff = INT_MAX;
        int minidx = -1;

        long long sum = accumulate(nums.begin(), nums.end(), 0ll);

        long long currsum = 0;
        for (int i = 0; i < n; i++) {
            currsum += nums[i];
            long long leftsum = sum - currsum;
            int lavg = (currsum / (i + 1));
            int ravg = (i == n - 1) ? 0 : (leftsum / (n - i - 1));
            int diff = abs(lavg - ravg);
            if (diff < mindiff) {
                mindiff = diff;
                minidx = i;
            }
        }
        return minidx;
    }
};
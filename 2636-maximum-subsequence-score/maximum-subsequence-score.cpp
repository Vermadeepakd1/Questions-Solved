class Solution {
public:
    long long maxScore(vector<int>& nums1, vector<int>& nums2, int k) {
        int n = nums1.size();
        vector<vector<int>> pair12(n,vector<int>(2));

        for(int i = 0; i<n; i++){
            pair12[i] = {nums2[i],nums1[i]};
        }
        sort(pair12.rbegin(), pair12.rend());

        long long ans = 0;
        long long sum = 0;

        priority_queue<int,vector<int> , greater<int>> pq;

        int idx = 0;
        while(k > 0){
            pq.push(pair12[idx][1]);
            sum += pair12[idx][1];
            k--;
            if(k==0)ans = sum * pair12[idx][0];
            idx++;
        }
        cout << ans <<endl;

        while(idx < n){
            pq.push(pair12[idx][1]);
            sum += pair12[idx][1];
            sum -= pq.top();
            pq.pop();
            ans = max(ans, sum*pair12[idx][0]);
            idx++;
        }
        return ans;
        
    }
};
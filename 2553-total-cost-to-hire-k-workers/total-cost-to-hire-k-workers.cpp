class Solution {
public:
    long long totalCost(vector<int>& costs, int k, int candidates) {
        priority_queue<int, vector<int> , greater<int> > lpq, rpq;
        int n = costs.size();
        int l = 0, r = n-1;
        for(l=0; l<n && l <candidates; l++){
            lpq.push(costs[l]);
        }
        long long ans = 0;

        for(r = n-1; r>=l && r >= n-candidates;r--){
            rpq.push(costs[r]);
        }

        while(k>0 && !lpq.empty() && !rpq.empty()){
            if(lpq.top() <= rpq.top()){
                ans += lpq.top();
                lpq.pop();
                if(l <=r )lpq.push(costs[l++]);
            }else if(lpq.top() > rpq.top()){
                ans += rpq.top();
                rpq.pop();
                if(r >=l)rpq.push(costs[r--]);
            }
            k--;
        }
        while(k>0 && !lpq.empty()){
            ans += lpq.top();
            lpq.pop();
            k--;
        }
        while(k>0 && !rpq.empty()){
            ans += rpq.top();
            rpq.pop();
            k--;
        }

        return ans;
    }
};
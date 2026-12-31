class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size()+1;
        vector<int>deg(n+1,0);
        for(auto &e : edges){
            int u = e[0],v=e[1];
            deg[u]++;
            deg[v]++;

            if(deg[u] >1)return u;
            if(deg[v] > 1)return v;

        }
        return 0;
    }
};
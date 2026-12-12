class Solution {
public:
    int numTilings(int n) {
        int mod = 1e9+7;
        vector<long long> ans(n+1,1);
        if(n <= 1)return 1;
        ans[2]=2;
        for(int i =3; i<=n; i++){
            ans [i] = (ans[i-1]*2 + ans[i-3])%mod;
        }
        return (int)ans[n]%mod;
    }
};
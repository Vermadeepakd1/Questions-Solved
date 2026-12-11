class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length(), m = t.length();
        if(n > m)return false;
        if(n==1)return true;
        vector<int> prematch(n,-1), postmatch(n,-1);

        int idx = 0;
        for(int i = 0; i<m; i++){
            if(s[idx] == t[i]){
                prematch[idx]= i;
                idx++;
            }
            if(idx == n)break;
        }
        idx = n-1;
        for(int i = m-1; i>=0; i--){
            if(s[idx] == t[i]){
                postmatch[idx] = i;
                idx--;
            }
            if(idx <0)break;
        }

        for(int i = 0; i<n; i++){
            if(i == 0){
                if(postmatch[i+1] != -1 && postmatch[i+1] >0)return true;
            }else if(i == n-1){
                if(prematch[n-2] != -1 && prematch[n-2] < m-1)return true;
            }else{
                if(prematch[i-1] != -1 && postmatch[i+1] != -1 &&
   postmatch[i+1] - prematch[i-1] >= 2) return true;
            }
        }
        return false;
    }
};
class Solution {
public:
    char shift(char a, char b){
        int cnt = b-'0';
        return a + cnt;
    }
    string replaceDigits(string s) {
        int n = s.length();
        string ans = "";
        for(int i = 0; i<n; i++){
            if(i&1){
                ans += shift(s[i-1],s[i]);
            }else{
                ans += s[i];
            }
        }
        return ans;
    }
};
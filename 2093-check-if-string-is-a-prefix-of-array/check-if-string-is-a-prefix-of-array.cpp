class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp = "";
        int idx = 0;
        int n = words.size();
        while(temp.size() < s.size() && idx < n){
            temp += words[idx];
            if(temp == s)return true;
            idx++;
        }
        return false;
    }
};
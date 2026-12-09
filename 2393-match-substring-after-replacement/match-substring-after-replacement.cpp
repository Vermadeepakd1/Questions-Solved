class Solution {
public:
    int l;
    bool check(string& a, string& b, unordered_map<char, vector<char>>& mp) {
        for (int i = 0; i < l; i++) {
            if (a[i] == b[i])
                continue;
            if (mp.count(b[i])) {
                vector<char>& vec = mp[b[i]];
                if (find(vec.begin(), vec.end(), a[i]) == vec.end())
                    return false;
                else
                    continue;
            }
            return false;
        }
        return true;
    }
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        unordered_map<char, vector<char>> mp;
        for (auto& v : mappings) {
            char a = v[0], b = v[1];
            mp[a].push_back(b);
        }

        l = sub.length();
        int n = s.length();

        for (int i = 0; i <= n - l; i++) {
            string temp = s.substr(i, l);
            if (check(temp, sub, mp))
                return true;
        }
        return false;
    }
};
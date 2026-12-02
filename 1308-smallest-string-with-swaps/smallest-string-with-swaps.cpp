class Solution {
public:
    int find(vector<int>& parent, int i) {
        if (parent[i] == i) return i;
        return parent[i] = find(parent, parent[i]); 
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        vector<int> parent(n);
        
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        for (auto& p : pairs) {
            int rootA = find(parent, p[0]);
            int rootB = find(parent, p[1]);
            if (rootA != rootB) {
                parent[rootB] = rootA; 
            }
        }

        unordered_map<int, vector<int>> components;
        for (int i = 0; i < n; i++) {
            components[find(parent, i)].push_back(i);
        }

        for (auto& it : components) {
            vector<int>& indices = it.second;
            string curr = "";
            for (int i : indices) {
                curr += s[i];
            }
            
            sort(indices.begin(), indices.end()); 
            sort(curr.begin(), curr.end());   
            
            for (int i = 0; i < indices.size(); i++) {
                s[indices[i]] = curr[i];
            }
        }

        return s;
    }
};

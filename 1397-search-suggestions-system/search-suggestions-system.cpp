class Solution {
    struct TrieNode{
        TrieNode *children[26] = {NULL};
        bool eow = false;
    };
public:
    void insertword(TrieNode *trie, string &word){
        for(char &ch : word){
            int idx = ch - 'a';
            if(!trie->children[idx]){
                trie->children[idx] = new TrieNode;
            }
            trie = trie->children[idx];
        }
        trie->eow = true;
    }
    vector<string> searchword(TrieNode *trie, string &prefix){
        vector<string>result;
        for(char &ch : prefix){
            int idx = ch-'a';
            if(!trie->children[idx])return {};
            trie = trie->children[idx];
        }
        dfs(trie,prefix,result);
        return result;
    }

    void dfs(TrieNode* node, string& prefix, vector<string>& result){
    if(result.size() == 3) return;
    if(node->eow) result.push_back(prefix);

    for(int i = 0; i < 26 && result.size() < 3; i++){
        if(node->children[i]){
            prefix.push_back('a' + i);
            dfs(node->children[i], prefix, result);
            prefix.pop_back();
        }
    }
}

    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        TrieNode* trie = new TrieNode;
        for(string &word : products)insertword(trie,word);
        vector<vector<string>>result;
        string prefix="";
        for(char &ch : searchWord){
            prefix+=ch;
            result.push_back(searchword(trie,prefix));
        }
        return result;
    }
};
class TrieNode {
public:
    TrieNode* children[26];
    bool endOfWord;
    TrieNode() {
        for(int i = 0; i < 26; i++){
            children[i] = nullptr;
            endOfWord = false;
        }
    }
};

class WordDictionary {
public:
    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* curr = root;
        for(char c: word){
            if(!curr->children[c - 'a']){
                curr->children[c - 'a'] = new TrieNode();
            }
            curr = curr->children[c - 'a'];
        }
        curr->endOfWord = true;
    }
    
    bool search(string word) {
        return dfs(word, 0, root);
    }
private:
    TrieNode* root;

    bool dfs(string word, int j, TrieNode* node){
        TrieNode* curr = node;
        for(int i = j; i < word.size(); i++){
            char c = word[i];
            if(c == '.'){
                for(int k = 0; k < 26; k++){
                    TrieNode* child = curr->children[k];
                    if(child && dfs(word, i + 1, child)){
                        return true;
                    }
                }
                return false;                
            }else{
                if(curr->children[c - 'a'] == nullptr){
                    return false;
                }
                curr = curr->children[c - 'a'];
            }
        }
        return curr->endOfWord;
    }
};

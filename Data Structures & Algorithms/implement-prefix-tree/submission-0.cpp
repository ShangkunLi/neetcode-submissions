class TrieNode {
public:
    TrieNode* children[26];
    bool endOfWord;

    TrieNode() {
        for(int i = 0; i < 26; i++){
            children[i] = nullptr;
        }
        endOfWord = false;
    }
};

class PrefixTree {
public:
    PrefixTree() {
        root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* curr = root;
        for(char c: word){
            if(curr->children[c - 'a']){
                curr = curr->children[c - 'a'];
            }else{
                curr->children[c - 'a'] = new TrieNode();
                curr = curr->children[c - 'a'];
            }
        }
        curr->endOfWord = true;
    }
    
    bool search(string word) {
        TrieNode* curr = root;
        for(char c: word){
            if(!curr->children[c - 'a']){
                return false;
            }
            curr = curr->children[c - 'a'];
        }
        return curr->endOfWord;
    }
    
    bool startsWith(string prefix) {
        TrieNode* curr = root;
        for(char c: prefix){
            if(!curr->children[c - 'a']){
                return false;
            }
            curr = curr->children[c - 'a'];
        }
        return true;
    }
private:
    TrieNode* root;
};

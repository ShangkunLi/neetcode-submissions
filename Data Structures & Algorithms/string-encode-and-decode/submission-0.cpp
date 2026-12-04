class Solution {
public:

    string encode(vector<string>& strs) {
        string res;
        for(string str: strs){
            str_length.push(str.length());
            res += str;
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int offset = 0;
        while(!str_length.empty()){
            int length = str_length.front();
            str_length.pop();
            string curr;
            for(int count = 0; count < length; count++){
                curr += s[offset + count];
            }
            offset = offset + length;
            res.push_back(curr);
        }

        return res;
    }
private:
    queue<int> str_length;
};

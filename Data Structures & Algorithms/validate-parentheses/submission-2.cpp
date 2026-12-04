class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(char c: s){
            if(st.empty() && (c == ')' || c == ']' || c == '}')){
                return false;
            }
            if(c == '(' || c == '[' || c == '{'){
                st.push(c);
            }else if(c == ')'){
                char top = st.top();
                st.pop();
                if(top != '('){
                    return false;
                }
            }else if(c == ']'){
                char top = st.top();
                st.pop();
                if(top != '['){
                    return false;
                }
            }else if(c == '}'){
                char top = st.top();
                st.pop();
                if(top != '{'){
                    return false;
                }
            }
        }

        if(st.empty()){
            return true;
        }
        return false;
    }
};

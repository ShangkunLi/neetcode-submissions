class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> operand;
        for(string s: tokens){
            if(s == "+" || s == "*" || s == "-" || s == "/"){
                int rightNum = operand.top();
                operand.pop();
                int leftNum = operand.top();
                operand.pop();
                int res;
                if(s == "+"){
                    res = rightNum + leftNum;
                }else if(s == "*"){
                    res = rightNum * leftNum;
                }else if(s == "-"){
                    res = leftNum - rightNum;
                }else{
                    res = leftNum / rightNum;
                }
                operand.push(res);
            }else{
                operand.push(stoi(s));
            }
        }

        return operand.top();
    }
};

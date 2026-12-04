class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> operandSt;

        for(string s: tokens){
            if(s != "+" && s != "-" && s != "*" && s != "/"){
                operandSt.push(stoi(s));
                continue;
            }
            int rightOperand = operandSt.top();
            operandSt.pop();
            int leftOperand = operandSt.top();
            operandSt.pop();
            if(s == "+"){
                operandSt.push(leftOperand + rightOperand);
            }else if(s == "-"){
                operandSt.push(leftOperand - rightOperand);
            }else if(s == "*"){
                operandSt.push(leftOperand * rightOperand);
            }else if(s == "/"){
                operandSt.push(leftOperand / rightOperand);
            }
        }
        return operandSt.top();
    }
};

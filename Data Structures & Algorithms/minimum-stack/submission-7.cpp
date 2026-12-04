class MinStack {
public:
    MinStack() {
        minVal = INT_MAX;
    }
    
    void push(int val) {
        st.push(val);
        if(val < minVal){
            minSt.push(val);
            minVal = val;
        }else{
            minSt.push(minVal);
        }
    }
    
    void pop() {
        st.pop();
        minSt.pop();
        minVal = minSt.empty() ? INT_MAX : minSt.top();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minSt.top();
    }
private:
    stack<int> st;
    stack<int> minSt;
    int minVal;
};

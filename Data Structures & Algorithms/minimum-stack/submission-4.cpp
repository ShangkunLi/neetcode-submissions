class MinStack {
public:
    MinStack() {
        minVal = INT_MAX;
    }
    
    void push(int val) {
        st.push(val);
        if(val <= minVal){
            minSt.push(val);
            minVal = val;
        }
    }
    
    void pop() {
        int val = st.top();
        st.pop();
        if(val == minSt.top()){
            minSt.pop();
            minVal = minSt.empty() ? INT_MAX : minSt.top();
        }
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

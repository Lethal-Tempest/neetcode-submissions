class MinStack {
public:
    stack<int> st, minst;
    MinStack() {
        
    }
    
    void push(int val) {
        if(minst.empty()) minst.push(val);
        else minst.push(min(minst.top(), val));
        st.push(val);
    }
    
    void pop() {
        st.pop();
        minst.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minst.top();
    }
};

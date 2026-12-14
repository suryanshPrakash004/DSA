class MinStack {
    private:
    stack<int> st;
    stack<int> minSt;

public:
    MinStack() {
        
    }
    
    void push(int value) {
        st.push(value);
        if(minSt.empty() || value <= minSt.top()) minSt.push(value);
    }
    
    void pop() {
        if(st.top() == minSt.top()){
            st.pop();
            minSt.pop();
        }
        else st.pop();
    }
    
    int top() {
        if(!st.empty()) return st.top();
        else return -1;
    }
    
    int getMin() {
        if(!minSt.empty()) return minSt.top();
        return INT_MAX;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
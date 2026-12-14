class MyQueue {
    private:
        stack<int> s1;
        stack<int> s2;
public:
    MyQueue() {
        
    }
    
    void push(int x) {
        s1.push(x);
    }
    
    int pop() {
        if(s1.empty()) return -1;
        while(s1.size() > 1){
            s2.push(s1.top());
            s1.pop();
        }

        int temp = s1.top();
        s1.pop();

        while(s2.size() != 0){
            s1.push(s2.top());
            s2.pop();
        }
        return temp;
    }
    
    int peek() {
        if(s1.empty()) return -1;
        while(s1.size() > 1){
            s2.push(s1.top());
            s1.pop();
        }
        int temp = s1.top();
        s2.push(s1.top());
        s1.pop();

        while(s2.size() != 0){
            s1.push(s2.top());
            s2.pop();
        }
        return temp;
    }
    
    bool empty() {
        if(s1.empty()) return true;
        else return false;
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */
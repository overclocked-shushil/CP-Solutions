class MyQueue {
public:
    stack<int> st, ms;
    MyQueue() {}

    void push(int x) { ms.push(x); }

    int pop() {
        int res = peek();
        st.pop();
        return res;
    }

    int peek() {
        if (st.empty()) {
            while (!ms.empty()) {
                st.push(ms.top());
                ms.pop();
            }
        }
        return st.top();
    }

    bool empty() { return st.empty() && ms.empty(); }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */
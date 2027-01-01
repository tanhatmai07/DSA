class MinStack {
public:
    stack<int>s;
    stack<int>mins;
    MinStack() {

    }

    void push(int value) {
        s.push(value);
        if (mins.empty()) mins.push(value);
        else
        {
            mins.push(min(value, mins.top()));
        }
    }

    void pop() {
        s.pop();
        mins.pop();
    }

    int top() {
        return s.top();
    }

    int getMin() {
        return mins.top();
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
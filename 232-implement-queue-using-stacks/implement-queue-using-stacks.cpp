class MyQueue {
public:
    std::stack<int> mQueue;
    std::stack<int> mStorage;

    MyQueue() = default;
    
    void push(int x) {
        mStorage.push(x);
    }
    
    int pop() {
        auto rval = peek();
        mQueue.pop();
        return rval;
    }
    
    int peek() {
        if (mQueue.empty())
        {
            while(!mStorage.empty())
            {
                auto val = mStorage.top();
                mStorage.pop();
                mQueue.push(val);
            }
        }

        return mQueue.top();
    }
    
    bool empty() {
        return mStorage.empty() && mQueue.empty();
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
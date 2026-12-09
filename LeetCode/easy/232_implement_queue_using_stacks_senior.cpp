#include <iostream>
#include <stack> // 引入栈
using namespace std;

class MyQueue {
private:
    // 提示：你需要两个栈来配合
    stack<int> inStack;  
    stack<int> outStack; 
    void in2out()//封装一个输入-输出栈间搬运函数,方便调用
    {
        while (!inStack.empty())
        {
            outStack.push(inStack.top());
            inStack.pop();
        }
    }

public:
    MyQueue() {
        // 构造函数，一般不需要特别操作
    }
    
    void push(int x) {
        inStack.push(x);
    }
    
    int pop() {
        if (outStack.empty()) in2out();
        int tmp = outStack.top();
        outStack.pop();
        return tmp;
    }
    
    int peek() {
        if (outStack.empty()) in2out();
        return outStack.top();
    }
    
    bool empty() {
        return (inStack.empty() && outStack.empty());
    }
};

int main() {
    // 根据力扣的测试用例测试
    MyQueue* obj = new MyQueue();
    obj->push(1);
    obj->push(2);
    
    cout << "peek: " << obj->peek() << endl; // 应该输出 1
    cout << "pop: " << obj->pop() << endl;   // 应该输出 1
    cout << "empty: " << (obj->empty() ? "true" : "false") << endl; // 应该输出 false
    
    obj->push(3);
    cout << "peek: " << obj->peek() << endl; // 应该输出 2

    return 0;
}
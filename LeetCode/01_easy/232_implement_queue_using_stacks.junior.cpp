#include <iostream>
#include <stack> // 引入栈
using namespace std;

class MyQueue {
private:
    stack<int> inStack;  
    stack<int> outStack; 

public:
    MyQueue() {
        // 构造函数，一般不需要特别操作
    }
    
    void push(int x) {
        inStack.push(x);
    }
    
    int pop() {
        int r = inStack.size();
        int i = 0;
        while (i<r)
        {
            int temp = inStack.top();
            outStack.push(temp);
            inStack.pop();
            i++;
        }
        int ans = outStack.top();
        outStack.pop();
        i = 0;
        while (i<r-1)
        {
            int temp = outStack.top();
            inStack.push(temp);
            outStack.pop();
            i++;
        }
        
        return ans;
    }
    
    int peek() {
        int r = inStack.size();
        int i = 0;
        while (i<r)
        {
            int temp = inStack.top();
            outStack.push(temp);
            inStack.pop();
            i++;
        }
        int ans = outStack.top();
        i = 0;
        while (i<r)//将pop代码复制到peek前记得要先改这里和上面的pop代码段
        {
            int temp = outStack.top();
            inStack.push(temp);
            outStack.pop();
            i++;
        }
        
        return ans;
    }
    
    bool empty() {
        if (inStack.empty()&&outStack.empty())
        return true;
        else return false;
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
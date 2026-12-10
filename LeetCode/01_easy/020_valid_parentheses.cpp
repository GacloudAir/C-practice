#include <iostream>
#include <string>
#include <stack> // 提示：这道题需要用到栈
using namespace std;

class Solution {
public:
    bool isValid(string s) 
    {
        int n = s.size();
        //奇数长度绝对不合法
        if (n % 2 != 0) return false;
        stack<char> st;
        //从 0 开始遍历字符串
        for (int i = 0; i < n; i++) 
        {
            char c = s[i];
            
            //如果是左括号，直接入栈
            if (c == '(' || c == '[' || c == '{') {
                st.push(c);
            } 
            //如果是右括号
            else 
            {
                // 如果此时栈空了，说明多了一个右括号，直接 false
                if (st.empty()) return false;
                // 看看栈顶能不能和当前右括号匹配
                char top = st.top();
                if ((c == ')' && top == '(') || 
                    (c == ']' && top == '[') || 
                    (c == '}' && top == '{')) 
                {
                    // 匹配成功，弹出栈顶
                    st.pop();
                } 
                else return false;//否则不匹配,直接返回失败
            }
        }
        //遍历完,如果栈空了,说明全部匹配成功,否则自动返回false
        return st.empty();
    }
};

int main() {
    Solution sol;

    // 测试用例
    string s1 = "()[]{}";
    string s2 = "([)]";
    string s3 = "{[]}";
    string s4 = "]";

    cout << "测试用例 1 输出: " << (sol.isValid(s1) ? "true" : "false") << endl; // 期望 true
    cout << "测试用例 2 输出: " << (sol.isValid(s2) ? "true" : "false") << endl; // 期望 false
    cout << "测试用例 3 输出: " << (sol.isValid(s3) ? "true" : "false") << endl; // 期望 true
    cout << "测试用例 4 输出: " << (sol.isValid(s4) ? "true" : "false") << endl; // 期望 false

    return 0;
}
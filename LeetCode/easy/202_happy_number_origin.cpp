#include <iostream>
#include <unordered_set> // 提示：你可能需要用到你刚学的集合
using namespace std;

class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> nums;
        while(1)
        {
            nums.insert(n);
            int sum = 0;
            int r;
            while (n!=0)//计算平方和
            {
                r = n%10;
                n = n/10;
                sum += r*r; 
            }
            if (sum == 1) return true;//如果是1,自动返回正确
            if (nums.find(sum) != nums.end()) break;//如果发现循环(重复出现某个值),跳过并返回错误
            n = sum;
        }
        return false;
    }
};

int main() {
    Solution sol;
    
    // 测试用例 1：快乐数
    int n1 = 19;
    cout << "测试用例 " << n1 << " 的结果: " << (sol.isHappy(n1) ? "true" : "false") << endl; 
    // 期望输出: true (因为 1^2 + 9^2 = 82 -> 68 -> 100 -> 1)

    // 测试用例 2：非快乐数
    int n2 = 2;
    cout << "测试用例 " << n2 << " 的结果: " << (sol.isHappy(n2) ? "true" : "false") << endl; 
    // 期望输出: false (因为它会陷入无限循环)

    return 0;
}
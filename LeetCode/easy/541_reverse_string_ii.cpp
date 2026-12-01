#include <iostream>
#include <string>
#include <algorithm> // 提示：C++ 的 reverse 函数需要这个头文件
using namespace std;

class Solution {
public:
    string reverseStr(string s, int k) {
        int n = s.size();
        for (int i = 0; i < n; i += 2 * k)//每次移动2k作为新起点(首次运行不移动)
        {
            int right = min(i+k,n);//选定交换终点,由于reverse是左闭右开的交换,需要为终点+1
            //(i+k与i中间隔k+1个数,左闭右开刚好交换k个)
            reverse(s.begin()+i , s.begin()+right);
        }
        return s;
    }
};

int main() {
    Solution sol;

    // 测试用例 1：正常情况
    string s1 = "abcdefg";
    int k1 = 2;
    cout << "测试用例 1 输出: " << sol.reverseStr(s1, k1) << endl;
    // 期望输出: "bacdfeg"
    // 解析: 前 2 个反转 (ab->ba)，接下来 2 个不变 (cd)，剩下不到 2k 但够 k 个，前 2 个反转 (ef->fe)，剩 g 不变

    // 测试用例 2：剩余字符少于 k 个
    string s2 = "abcd";
    int k2 = 2;
    cout << "测试用例 2 输出: " << sol.reverseStr(s2, k2) << endl;
    // 期望输出: "bacd"

    // 测试用例 3：剩余字符少于 k 个，全部反转
    string s3 = "abcde";
    int k3 = 3;
    cout << "测试用例 3 输出: " << sol.reverseStr(s3, k3) << endl;
    // 期望输出: "cbade"
    // 解析: 反转 abc -> cba, 剩下 de 不足 k=3 个，全部反转 -> ed

    return 0;
}
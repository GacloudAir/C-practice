#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char,int> chars;//使用哈希表较为方便,不过可以使用26位数组,
                                      //用其ASCII码减去a的,对小写字符有明显优势
        int i = 0; int n = s.size();
        while(i < n)//先快速存一遍表
        {
            chars[s[i]]++;
            i++;
        }
        i = 0;
        while(i<n)//在遍历一遍检查表中首个计次1的字母
        {
            if(chars[s[i]]==1) return i;
            i++;
        }
        return -1;
    }
};

int main() {
    Solution sol;
    
    // 测试用例 1
    string s1 = "leetcode";
    cout << "测试用例 1 输出: " << sol.firstUniqChar(s1) << endl; 
    // 期望输出: 0 (因为 'l' 是第一个不重复的，下标为 0)

    // 测试用例 2
    string s2 = "loveleetcode";
    cout << "测试用例 2 输出: " << sol.firstUniqChar(s2) << endl; 
    // 期望输出: 2 (因为 'v' 是第一个不重复的，下标为 2)

    // 测试用例 3
    string s3 = "aabb";
    cout << "测试用例 3 输出: " << sol.firstUniqChar(s3) << endl; 
    // 期望输出: -1 (没有不重复的字符)

    return 0;
}
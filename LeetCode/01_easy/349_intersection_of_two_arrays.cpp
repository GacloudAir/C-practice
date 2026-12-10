#include <iostream>
#include <vector>
#include <unordered_set> // 引入集合头文件
using namespace std;

class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        // 创建一个无序集合(不计次数的哈希表)把 nums1 里的所有元素塞进 set 里，重复的会自动被过滤掉
        unordered_set<int> set1(nums1.begin(), nums1.end());
        int i = 0; int r = nums2.size();
        unordered_set<int> result;
        while (i<r)
        {
            if (set1.find(nums2[i]) != set1.end()) result.insert(nums2[i]);//如果nums2里有与nums1一致的数,保留进result哈希表
            i++;
        }
        
        return vector<int>(result.begin(), result.end()); //转换成vector表并输出
    }
};

// 辅助打印函数
void printVector(const vector<int>& vec) {
    cout << "[";
    for (int i = 0; i < vec.size(); ++i) {
        cout << vec[i];
        if (i != vec.size() - 1) cout << ", ";
    }
    cout << "]" << endl;
}

int main() {
    Solution sol;
    
    // 测试用例 1
    vector<int> nums1 = {1, 2, 2, 1};
    vector<int> nums2 = {2, 2};
    vector<int> res1 = sol.intersection(nums1, nums2);
    cout << "测试用例 1 输出: ";
    printVector(res1); // 期望输出: [2]

    // 测试用例 2
    vector<int> nums3 = {4, 9, 5};
    vector<int> nums4 = {9, 4, 9, 8, 4};
    vector<int> res2 = sol.intersection(nums3, nums4);
    cout << "测试用例 2 输出: ";
    printVector(res2); // 期望输出: [9, 4] 或 [4, 9]

    return 0;
}
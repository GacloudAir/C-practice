#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i = 0;
        int r = 0;
        int size = nums.size();
        while (i<size)
        {
            if (nums[i]==0)
            {
                r++;//抗重复0条件
            }
            else//遇到非0数自动将其向前调换,会将0挤到最后边
            {
                swap(nums[i],nums[i-r]);//直接交换,效率略低于覆盖后补0但是更为简洁
            }
            i++;
        }
    }
};

int main() {
    Solution sol;
    
    // 测试用例 1
    vector<int> nums1 = {0, 1, 0, 3, 12};
    sol.moveZeroes(nums1);
    cout << "测试用例 1 输出: ";
    for (int num : nums1) cout << num << " ";
    cout << endl; // 期望输出: 1 3 12 0 0

    // 测试用例 2
    vector<int> nums2 = {0, 0, 1};
    sol.moveZeroes(nums2);
    cout << "测试用例 2 输出: ";
    for (int num : nums2) cout << num << " ";
    cout << endl; // 期望输出: 1 0 0

    return 0;
}
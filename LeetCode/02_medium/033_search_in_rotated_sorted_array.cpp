#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0; int size = nums.size();int right = size-1;
        while(left<=right)//二分法,找有序区间判断数据,在不稳定的数组中用有序段完成判断
        {
            int mid = left-(left-right)/2;
            if(nums[mid]==target) return mid;
            if (nums[mid]>=nums[left])
            {
                if (target<nums[mid]&&target>=nums[left]) right = mid-1;  
                else left = mid+1;
            }
            else
            {
                if (target>nums[mid]&&target<=nums[right]) left = mid+1;
                else right = mid-1;
            }
        }
        return -1;
    }
};

int main() {
    Solution sol;
    
    // 测试用例 1
    vector<int> nums1 = {4, 5, 6, 7, 0, 1, 2};
    int target1 = 0;
    cout << "测试用例 1 输出: " << sol.search(nums1, target1) << endl; 
    // 期望输出: 4

    // 测试用例 2
    vector<int> nums2 = {4, 5, 6, 7, 0, 1, 2};
    int target2 = 3;
    cout << "测试用例 2 输出: " << sol.search(nums2, target2) << endl; 
    // 期望输出: -1

    // 测试用例 3
    vector<int> nums3 = {1};
    int target3 = 0;
    cout << "测试用例 3 输出: " << sol.search(nums3, target3) << endl; 
    // 期望输出: -1

    return 0;
}
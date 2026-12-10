#include <iostream>
#include <vector>
#include <algorithm> // 提示：你需要用到 sort 排序
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
            vector<vector<int>> answer;
            sort(nums.begin(),nums.end());//封装功能,从小到大快排
            int i = 0;//主指针,位于左端
            int n = nums.size();//防止数据溢出,提前获取并存放
            while(i <n-2)
            {
                int left = i+1; int right = n-1;//快慢指针
                while(left<right)
                {
                int ans = nums[left]+nums[right]+nums[i];//判断
                if (ans == 0) 
                {
                    answer.push_back({nums[i], nums[left], nums[right]});//存入答案
                    while(left<right&&nums[left]==nums[left-1]) left++;//left=i+1>=1,因此直接使用nums[left]==nums[left-1]不会导致越界
                    right--;//right+1<=n;有越界风险,提前走一步;
                    while(left<right&&nums[right]==nums[right+1]) right--;
                }
                else if (ans < 0) left++;//结果不一致时先跳一步,但是不能使用防查重方案,否则会陷入死循环
                else right--;
                }
                i++;
                while(i<n&&nums[i]==nums[i-1]) i++;
            }
        return answer;
    }
};

int main() {
    Solution sol;

    // 测试用例 1
    vector<int> nums1 = {-1, 0, 1, 2, -1, -4};
    vector<vector<int>> res1 = sol.threeSum(nums1);
    cout << "测试用例 1 输出:" << endl;
    for (auto& triplet : res1) {
        cout << "[";
        for (int i = 0; i < triplet.size(); ++i) {
            cout << triplet[i] << (i == triplet.size() - 1 ? "" : ", ");
        }
        cout << "]" << endl;
    }
    // 期望输出: [-1, -1, 2] 和 [-1, 0, 1] (顺序不限)

    // 测试用例 2：测试去重
    vector<int> nums2 = {0, 0, 0, 0};
    vector<vector<int>> res2 = sol.threeSum(nums2);
    cout << "\n测试用例 2 输出:" << endl;
    for (auto& triplet : res2) {
        cout << "[";
        for (int i = 0; i < triplet.size(); ++i) {
            cout << triplet[i] << (i == triplet.size() - 1 ? "" : ", ");
        }
        cout << "]" << endl;
    }
    // 期望输出: 只有一组 [0, 0, 0]

    return 0;
}
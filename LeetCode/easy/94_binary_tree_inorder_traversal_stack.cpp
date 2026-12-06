#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// 二叉树节点定义
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    // 主函数
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> res;
        stack<TreeNode*> st;
        TreeNode* curr = root;
        while (curr != nullptr || !st.empty()) 
        {
            while(curr!=nullptr)//一直向左下探直到碰壁
            {
                st.push(curr);
                curr = curr->left;
            }
            curr = st.top();//curr == nullptr,此时栈记录了一个nullptr,需要退回指针并弹出栈顶;
            st.pop();
            res.push_back(curr->val);

            curr = curr->right;
        }

        return res;
    }
};

int main() {
    Solution sol;

    // 构建测试二叉树：
    //       1
    //        \
    //         2
    //        /
    //       3
    TreeNode* root = new TreeNode(1);
    root->right = new TreeNode(2);
    root->right->left = new TreeNode(3);

    vector<int> res = sol.inorderTraversal(root);
    
    cout << "中序遍历结果: ";
    for (int val : res) {
        cout << val << " ";
    }
    cout << endl; // 期望输出: 1 3 2

    return 0;
}
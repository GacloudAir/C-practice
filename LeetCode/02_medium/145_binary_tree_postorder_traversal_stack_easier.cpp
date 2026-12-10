#include <iostream>
#include <vector>
#include <algorithm> // 提示：如果用取巧法，可能要用到 reverse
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
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> res;
        if (root == nullptr) return res;
        
        stack<TreeNode*> st;
        st.push(root);
        
        while (!st.empty()) {
            TreeNode* curr = st.top();
            st.pop();
            res.push_back(curr->val); // 记录
            // 先压左，再压右，这样出栈的时候就是先右后左
            if (curr->left != nullptr) st.push(curr->left);
            if (curr->right != nullptr) st.push(curr->right);
        }
        std::reverse(res.begin(), res.end());//根右左反转完就是左右根
        return res;
    }
};

int main() {
    Solution sol;

    // 构建测试二叉树：
    //       1
    //      / \
    //     2   3
    //    / \
    //   4   5
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    vector<int> res = sol.postorderTraversal(root);
    
    cout << "后序遍历结果: ";
    for (int val : res) {
        cout << val << " ";
    }
    cout << endl; // 期望输出: 4 5 2 3 1

    return 0;
}
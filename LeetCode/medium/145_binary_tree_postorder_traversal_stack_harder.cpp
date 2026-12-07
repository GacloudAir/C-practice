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
        stack<TreeNode*> st;
        TreeNode* curr = root;
        TreeNode* prev = nullptr; // 记录上一次被访问（记录）的节点
        while (curr != nullptr || !st.empty()) {
            while(curr!=nullptr)//一直向左下探直到碰壁
            {
                st.push(curr);
                curr = curr->left;
            }
            TreeNode* top = st.top();//栈记录的最后一个值来自上一个curr,也就是当前curr对应的根节点
            if (top->right == nullptr || top->right == prev)//若右分支为空或右分支已经检索
                                                            //(通常来自于下面的节点已经记录,回退的途中)
            {
                res.push_back(top->val);
                st.pop();
                prev = top;//标记已经找过
                curr = nullptr;//跳过上面的下探循环,让栈继续弹出,如果遇到需要下探的情况,由else分支提供curr的节点位置
            }
            else{
                curr = top->right;
            }
        }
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
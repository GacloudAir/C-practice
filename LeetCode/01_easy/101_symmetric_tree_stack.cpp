#include <iostream>
#include <stack>
using namespace std;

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
    bool isSymmetric(TreeNode* root) {
        stack <pair<TreeNode*,TreeNode*>> st;//针对成对输入,使用成对TreeNode为对象的栈
        if (root == nullptr) return true;
        st.push({root->left, root->right});
        while (!st.empty())
        {
            pair<TreeNode*,TreeNode*> curr = st.top();
            st.pop();
            if (curr.first==nullptr&&curr.second==nullptr) continue;//pair使用first和second确认前后关系
            else if (curr.first==nullptr||curr.second==nullptr) return false;
            else if (curr.first->val==curr.second->val) 
            {
                st.push({curr.first->left,curr.second->right});//交叉输入(符合对称关系)
                st.push({curr.first->right,curr.second->left});
            }
            else return false;
        }
        
        return true;
    }
};

int main() {
    Solution sol;

    // 测试用例 1：对称二叉树
    //       1
    //      / \
    //     2   2
    //    / \ / \
    //   3  4 4  3
    TreeNode* root1 = new TreeNode(1);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(2);
    root1->left->left = new TreeNode(3);
    root1->left->right = new TreeNode(4);
    root1->right->left = new TreeNode(4);
    root1->right->right = new TreeNode(3);
    cout << "测试用例 1 (期望 true): " << (sol.isSymmetric(root1) ? "true" : "false") << endl;

    // 测试用例 2：不对称二叉树
    //       1
    //      / \
    //     2   2
    //      \   \
    //       3   3
    TreeNode* root2 = new TreeNode(1);
    root2->left = new TreeNode(2);
    root2->right = new TreeNode(2);
    root2->left->right = new TreeNode(3);
    root2->right->right = new TreeNode(3);
    cout << "测试用例 2 (期望 false): " << (sol.isSymmetric(root2) ? "true" : "false") << endl;

    return 0;
}
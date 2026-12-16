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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        stack <pair<TreeNode*,TreeNode*>> st;//针对成对输入,使用成对TreeNode为对象的栈
        st.push({p, q});
        while (!st.empty())
        {
            pair<TreeNode*,TreeNode*> curr = st.top();
            st.pop();
            if (curr.first==nullptr&&curr.second==nullptr) continue;//pair使用first和second确认前后关系
            else if (curr.first==nullptr||curr.second==nullptr) return false;
            else if (curr.first->val==curr.second->val) 
            {
                st.push({curr.first->left,curr.second->left});//同向输入,便于确认相同
                st.push({curr.first->right,curr.second->right});
            }
            else return false;
        }   
        return true;
    }
};

int main() {
    Solution sol;

    // 测试用例 1：两棵相同的树
    //       1          1
    //      / \        / \
    //     2   3      2   3
    TreeNode* p1 = new TreeNode(1);
    p1->left = new TreeNode(2);
    p1->right = new TreeNode(3);

    TreeNode* q1 = new TreeNode(1);
    q1->left = new TreeNode(2);
    q1->right = new TreeNode(3);

    cout << "测试用例 1 (期望 true): " << (sol.isSameTree(p1, q1) ? "true" : "false") << endl;

    // 测试用例 2：结构相同但值不同
    TreeNode* p2 = new TreeNode(1);
    p2->left = new TreeNode(2);
    TreeNode* q2 = new TreeNode(1);
    q2->right = new TreeNode(2);

    cout << "测试用例 2 (期望 false): " << (sol.isSameTree(p2, q2) ? "true" : "false") << endl;

    return 0;
}
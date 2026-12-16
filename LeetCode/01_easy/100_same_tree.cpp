#include <iostream>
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
    bool same_judge(TreeNode* firstNode, TreeNode* secondNode)
    {
        if (firstNode==nullptr&&secondNode==nullptr) return true;
        else if (firstNode==nullptr||secondNode==nullptr) return false;
        else if (firstNode->val!=secondNode->val) return false;
        bool outside = same_judge(firstNode->right,secondNode->right);//直接获取bool状态,便于后续输出
        bool inside = same_judge(firstNode->left,secondNode->left);//与101题类似,区别在于初值设定和判定点不同,需要交换
        return outside && inside;
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        return same_judge(p, q);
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
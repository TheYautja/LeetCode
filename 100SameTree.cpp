#include <iostream>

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
        if(p->val != q->val)return false;
    }
};


int main()
{

    TreeNode* a = new TreeNode(
        1,
        new TreeNode(
            2,
            new TreeNode(4),
            new TreeNode(5)
        ),
        new TreeNode(
            3,
            new TreeNode(6),
            new TreeNode(7)
        )
    );

    TreeNode* b = new TreeNode(
        1,
        new TreeNode(
            2,
            new TreeNode(4),
            new TreeNode(5)
        ),
        new TreeNode(
            3,
            new TreeNode(6),
            new TreeNode(7)
        )
    );



    Solution s;
    std::cout << "100 - Same Tree (Easy)" << std::endl;
    std::cout << s.isSameTree(a, b) << std::endl;
    return 0;
}

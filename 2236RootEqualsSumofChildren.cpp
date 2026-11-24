#include <iostream>;
 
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
    bool checkTree(TreeNode* root) {
        if(root->left.val + root->right.val == root->val) return true;
        else return false;
    }
};



int main()
{
    TreeNode* root = new TreeNode(9, new TreeNode(3), new TreeNode(6));


    Solution s;
    std::cout << "2236 - Root Equals Sum of Children (easy)" << std::endl;
    std::cout << s.checkTree(root) << std::endl;
    return 0;
}

#include <iostream>
#include <algorithm>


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
    TreeNode* reverseOddLevels(TreeNode* root) {
        if(root == NULL) return NULL;
        int level = 1;
        invert(root->left, root->right, level);
        return root;
    }

    void invert(TreeNode* lRoot, TreeNode* rRoot, int level){
        if(lRoot == NULL && rRoot == NULL) return;
        if(level % 2 != 0){
            std::swap(lRoot, rRoot);
        }
        invert(lRoot->left, lRoot->right, level+1);
        invert(rRoot->left, rRoot->right, level+1);
    }

};


int main()
{

    TreeNode* root = new TreeNode(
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
    std::cout << "2415 - Invert Odd Levels of Binary Tree (Medium)" << std::endl;
    std::cout << s.reverseOddLevels(root) << std::endl;
    return 0;
}


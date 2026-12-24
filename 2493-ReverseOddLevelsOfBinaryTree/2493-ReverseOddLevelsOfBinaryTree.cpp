// Last updated: 12/24/2026, 3:39:31 PM
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* reverseOddLevels(TreeNode* root) {
        int level = 0;
        invert(root->left, root->right, level);
        return root;
    }

    void invert(TreeNode* lRoot, TreeNode* rRoot, int level){
        if(lRoot == NULL && rRoot == NULL) return;
        if(level % 2 == 0){
            std::swap(lRoot->val, rRoot->val);
        }
        invert(lRoot->left, rRoot->right, level+1);
        invert(lRoot->right, rRoot->left, level+1);
    }

};
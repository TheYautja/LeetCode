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
    TreeNode* searchBST(TreeNode* root, int val) {
        if(root->val > val){
            searchBST(root->left, val);
        }
        if(root->val < val){
            searchBST(root->right, val);
        }
        if(root->val == val){
            return root;
        }
        else return NULL;
    }
};


int main(){
    Solution s;

    TreeNode* tree = new TreeNode(
            3,
            new TreeNode(
                1,
                new TreeNode(0),
                new TreeNode(2)
            ),
            new TreeNode(
                5,
                new TreeNode(4),
                new TreeNode(6)
            )
    );

    std::cout << "700 - Search in a Binary Search Tree (Easy)" << std::endl;
    s.searchBST(tree, 6);
    return 0;
}


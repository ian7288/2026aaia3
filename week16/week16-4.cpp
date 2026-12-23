//week16-4.cpp
//LeetCode 226. Invert Binary Tree
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        //錯誤寫法1:因為右邊覆蓋掉左邊
        //root->left=root->right;
        //root->right=root->left;

        //錯誤寫法2:因為下面每一層,都要交換
        //if(root==nullptr)return nullptr;
        //TreeNode*left=root->left;
        //TreeNode*right=root->left;
        //root->left=right;
        //root->right=left;

        if(root==nullptr)return nullptr;
        TreeNode*left=invertTree(root->left);
        TreeNode*right=invertTree(root->right);
        root->left=right;
        root->right=left;
        return root;
    }
};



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

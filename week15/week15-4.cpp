//week15-4.cpp (付費、隱藏的)學習計畫Binary Tree 第二題
//LeetCode 111. Minimum Depth of Binary Tree

class Solution {
public:
    int helper(TreeNode* root) {
        if(root==nullptr)return 0;
        if(root->left==nullptr && root->right==nullptr)return 1;
        if(root->left==nullptr)return helper(root->right)+1;
        if(root->right==nullptr)return helper(root->left)+1;
        int left = helper(root->left),right=helper(root->right);
        return min(left,right)+1;
    }
    int minDepth(TreeNode* root){
        return helper(root);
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

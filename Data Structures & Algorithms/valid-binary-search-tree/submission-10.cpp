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
    bool isValidBST(TreeNode* root) {
        return dfsValid(root, INT_MIN, INT_MAX);
    }
    bool dfsValid(TreeNode* node, int left, int right){
        if(!node){
            return true;
        }
        if((left >= node->val) || node->val >= right){
            return false;
        }
        return dfsValid(node->left, left, node->val) && dfsValid(node->right, node->val, right);
    }
};

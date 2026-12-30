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
    int lMax(TreeNode* node){
        if(node->right==nullptr){
            return node->val;
        }
        return lMax(node->right);
    }
    int rMin(TreeNode*  node){
        if(node->left==nullptr){
            return node->val;
        }
        return rMin(node->left);
    }
    bool isValidBST(TreeNode* root) {
        if(root==nullptr){
            return true;
        }
        if((!root->left||root->left->val<root->val)&&(!root->right||root->right->val>root->val)){
            return (!root->left||(isValidBST(root->left)&&lMax(root->left)<root->val))&&(!root->right||(isValidBST(root->right)&&rMin(root->right)>root->val));
        }
        return false;
    }
};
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
    bool match(TreeNode* n1,TreeNode* n2){
        if(n1&&n2){
            if(n1->val==n2->val){
                return match(n1->left,n2->right)&&match(n1->right,n2->left);
            }
            else{
                return false;
            }
        }
        if(!n1&&!n2){
            return true;
        }
        return false;
    }
    bool isSymmetric(TreeNode* root) {
        return match(root->left,root->right);
    }
};
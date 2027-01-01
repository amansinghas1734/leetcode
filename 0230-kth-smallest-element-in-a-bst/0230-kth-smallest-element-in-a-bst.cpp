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
    int ans=-1;
    int c=0;
    void dfs(TreeNode* r, int& k){
        if(!r){
            return;
        }
        if(r->left)
        dfs(r->left,k);
        c++;
        if(k==c){
            ans=r->val;
            return;
        }
        if(r->right)
        dfs(r->right,k);
        return;
    }
    int kthSmallest(TreeNode* root, int k) {
        dfs(root,k);
        return ans;
    }
};
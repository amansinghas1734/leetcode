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
    int ino,pre;
    TreeNode* solve(vector<int>& preorder, vector<int>& inorder, int stop){
        if(pre>=preorder.size()){
            return nullptr;
        }
        if(inorder[ino]==stop){
            ino++;
            return nullptr;
        }
        TreeNode* node=new TreeNode(preorder[pre]);
        pre++;
        node->left=solve(preorder,inorder, node->val);
        node->right=solve(preorder,inorder,stop);
        return node;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        ino=0,pre=0;
        return solve(preorder,inorder,INT_MIN);
    }
};
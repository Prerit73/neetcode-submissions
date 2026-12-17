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
    int dfs(TreeNode*root, int& res){
        if(!root){
            return 0;
        }
        int left = max(dfs(root->left,res),0);
        int right = max(dfs(root->right,res),0);
        
        int subTreeSum =  max(left+right+root->val,max(left+root->val,right+root->val));

        res=max(res,max(subTreeSum,root->val));

        return root->val + max(left,right);
    }
    int maxPathSum(TreeNode* root) {
        int res=root->val;
        dfs(root,res);
        return res;
    }
};

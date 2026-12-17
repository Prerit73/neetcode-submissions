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
    void helper(TreeNode* root, int k,int &kSmallest,int &count){
        if(!root || count>=k){
            return;
        }
        helper(root->left,k,kSmallest,count);
        count++;
        if(count==k){
            kSmallest = root->val;
            return;
        }
        helper(root->right,k,kSmallest,count);
    }
    int kthSmallest(TreeNode* root, int k) {
        int kSmallest=0,count=0;
        helper(root,k,kSmallest,count);
        return kSmallest;
    }
};

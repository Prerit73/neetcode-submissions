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
    int pre_index =0;
    unordered_map<int,int>inorderMap;
public:
    TreeNode* helper(vector<int>& preorder,int l, int r){
        if(l>r){
            return nullptr;
        }
        int rootValue = preorder[pre_index++];
        TreeNode* root =  new TreeNode(rootValue);
        int mid = inorderMap[rootValue];

        root->left = helper(preorder,l,mid-1);
        root->right = helper(preorder,mid+1,r);

        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for(int i=0;i<inorder.size();i++){
            inorderMap[inorder[i]] = i;
        }
        return helper(preorder,0,preorder.size()-1);
    }
};

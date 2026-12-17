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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>>ans;
        if(!root){
            return ans;
        }
        queue<TreeNode*> queue;
        queue.push(root);

        while(!queue.empty()){
            int n = queue.size();
            vector<int>levelData;
            for(int i=0;i<n;i++){
                root = queue.front();
                queue.pop();
                levelData.push_back(root->val);

                if(root->left){
                    queue.push(root->left);
                }
                if(root->right){
                    queue.push(root->right);
                }
            }
            ans.push_back(levelData);
        }

        return ans;
    }
};

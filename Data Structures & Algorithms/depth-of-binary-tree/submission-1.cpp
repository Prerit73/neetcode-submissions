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
    int maxDepth(TreeNode* root) {
        if(!root){
            return 0;
        }

        //return 1+max(maxDepth(root->left),maxDepth(root->right));

        queue<TreeNode*> queue;
        queue.push(root);

        int level = 0;

        while(!queue.empty()){
            int size = queue.size();

            for(int i=0;i<size;i++){
                root = queue.front();
                queue.pop();

                if(root->left){
                    queue.push(root->left);
                }
                if(root->right){
                    queue.push(root->right);
                }
            }
            level++;
        }

        return level;
    }
};

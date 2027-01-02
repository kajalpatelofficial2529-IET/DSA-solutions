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
 int best=0;
   int d(TreeNode*root){
      if(root==NULL){
        return 0;
      }
      int a=d(root->left);
      int b=d(root->right);
      int ans=a+b;
      best=max(best,ans);
      return max(a,b)+1;
   }
    int diameterOfBinaryTree(TreeNode* root) {   
         int x= d(root);
         return best;
    }
};
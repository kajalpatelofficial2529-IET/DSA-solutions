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
      int ans1=0;
      int ans2=0;
      if(  root->left!=NULL && root->val==root->left->val){
             ans1=1+a;
      }
       if(  root->right!=NULL && root->val==root->right->val){
            ans2=1+b;
      }
      int ans=ans1+ans2;
      best=max(best,ans);
      return max(ans1,ans2);

   }
    int longestUnivaluePath(TreeNode* root) {
        int x= d(root);
        return best;
    }
};
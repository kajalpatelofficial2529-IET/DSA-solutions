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
   int d(TreeNode*root,int value){
      if(root==NULL){
        return 0;
      }
     int a=d(root->left,root->val);
      int b=d(root->right,root->val);
      int ans=a+b;
      best=max(best,ans);
       if(value==root->val){
        return 1+max(a,b);
      }
     return 0;

   }
    int longestUnivaluePath(TreeNode* root) {
        int x= d(root,1001);
        return best;
    }
};
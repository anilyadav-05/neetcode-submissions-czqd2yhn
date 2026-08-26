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
     
     void help(TreeNode* root, int& count , int big){
        if(!root)return;
        if(root->val >= big){
            big = root->val;
            count++;
        }
        help(root->left, count , big);
        help(root->right, count , big);
     }
    int goodNodes(TreeNode* root) {
        if(!root)return 0;
        int count = 0;
        help(root , count, root->val);
        return count;
    }
};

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
      queue<TreeNode*>s;
    void help(vector<vector<int>>&ans ){
        vector<TreeNode*>subans;
        while(!s.empty()){
            subans.push_back(s.front());
            s.pop();
        }
        for(TreeNode* x : subans){
           if(x->left != NULL)s.push(x->left);
            if(x->right != NULL)s.push(x->right);
}    
   vector<int>inans (subans.size());
         for(int i=0; i<subans.size(); i++){
            inans[i] = subans[i]->val;
         }
         ans.push_back(inans);
         if(!s.empty()) help(ans);
       
    }
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>>ans;
        if(root == NULL)return ans;
         s.push(root);
         help( ans);
         return ans;
    }
};

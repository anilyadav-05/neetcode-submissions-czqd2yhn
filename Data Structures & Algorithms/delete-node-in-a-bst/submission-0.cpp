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
    // returns the node to delete; sets parent via reference
    TreeNode* findNode(TreeNode* root, int key, TreeNode*& parent) {
        parent = NULL;
        TreeNode* curr = root;
        while (curr != NULL && curr->val != key) {
            parent = curr;
            if (key < curr->val) curr = curr->left;
            else curr = curr->right;
        }
        return curr; // NULL if not found
    }

    TreeNode* deleteNode(TreeNode* root, int key) {
        TreeNode* parent = NULL;
        TreeNode* find = findNode(root, key, parent);

        if (find == NULL) return root; // key not found

        // Case: two children -> replace with inorder successor
        if (find->left != NULL && find->right != NULL) {
            TreeNode* succParent = find;
            TreeNode* succ = find->right;
            while (succ->left != NULL) {
                succParent = succ;
                succ = succ->left;
            }
            find->val = succ->val;       // copy successor's value
            // now delete the successor node (it has at most a right child)
            if (succParent->left == succ) succParent->left = succ->right;
            else succParent->right = succ->right;
            delete succ;
            return root;
        }

        // Case: zero or one child
        TreeNode* child = (find->left != NULL) ? find->left : find->right;

        if (parent == NULL) {
            // deleting the root itself
            delete find;
            return child;
        }

        if (parent->left == find) parent->left = child;
        else parent->right = child;

        delete find;
        return root;
    }
};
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
    int rec(TreeNode* root, int mx){
        if(root == NULL) return 0;
        int ans = 0;
        if(root->val >= mx) ans++;
        return ans+rec(root->left, max(mx, root->val))+rec(root->right, max(mx,root->val));
    }
    int goodNodes(TreeNode* root) {
        return rec(root, INT_MIN);
    }
};
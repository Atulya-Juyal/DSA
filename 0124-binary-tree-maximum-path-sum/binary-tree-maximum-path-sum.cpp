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
    int maxpath(TreeNode* node, int& res){
        if(node == nullptr) return 0;

        int l = max(0, maxpath(node->left, res));
        int r = max(0, maxpath(node->right, res));
        
        int cur = node->val + l + r;
        if(res < cur) res = cur;

        return node->val + max(l, r);
    }

    int maxPathSum(TreeNode* root) {
        int res = INT_MIN;
        maxpath(root, res);
        return res;
    }
};
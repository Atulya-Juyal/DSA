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
    int traverse(TreeNode* node, int& res){
        if(node == nullptr) return 0;

        int l = traverse(node->left, res);
        int r = traverse(node->right, res);

        res += abs(l - r);

        return node->val + l + r;
    }

    int findTilt(TreeNode* root) {
        int res = 0;
        traverse(root, res);
        return res;
    }
};
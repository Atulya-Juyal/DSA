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
    void traverse(TreeNode* node, int mask, int& res){
        if(!node) return;

        mask = mask ^ (1 << node->val);

        if(!node->left && !node->right){
            if((mask & (mask-1)) == 0){
                res++;
            }
        }

        traverse(node->left, mask, res);
        traverse(node->right, mask, res);
    }

    int pseudoPalindromicPaths (TreeNode* root) {
        int res = 0;
        traverse(root, 0, res);
        return res;
    }
};
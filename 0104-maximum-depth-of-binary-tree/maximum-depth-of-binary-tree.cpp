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
    void inorder(TreeNode* node, int c, int& res){

        if(node != nullptr){
            c++;
            if(c > res) res = c;

            inorder(node->left, c, res);
            inorder(node->right, c, res);
            
        }
    }

    int maxDepth(TreeNode* root) {
        if(root == nullptr) return 0;
        
        int res = INT_MIN;
        int c = 0;

        inorder(root, c, res);

        return res;
    }
};
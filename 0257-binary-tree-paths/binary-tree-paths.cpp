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
    void preorder(TreeNode* node, vector<string>& res, string str){
        if(node == nullptr) return;

        str += to_string(node->val);

        if(!node->left && !node->right){
            res.push_back(str);
            return;
        }

        str += "->";

        preorder(node->left, res, str);
        preorder(node->right, res, str);

    }

    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> res;
        string str = "";
        
        preorder(root, res, str);

        return res;
    }
};
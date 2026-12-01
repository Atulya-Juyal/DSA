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
    void traverse(TreeNode* node, int t, int s, vector<int> cur, vector<vector<int>>& res){
        if(!node) return;

        s += node->val;
        cur.push_back(node->val);

        if(!node->left && !node->right){
            if(s == t){
                res.push_back(cur);
                return;
            }
        }

        traverse(node->left, t, s, cur, res);
        traverse(node->right, t, s, cur, res);
        
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> res;
        vector<int> temp;
        traverse(root, targetSum, 0, temp, res);
        return res;
    }
};
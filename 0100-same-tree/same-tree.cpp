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
    void pre(TreeNode* n1, TreeNode* n2, bool& res){
        if(n1 == nullptr && n2 == nullptr) return;

        else if(n1 == nullptr || n2 == nullptr || n1->val != n2->val){
            res = false;
            return;
        }

        pre(n1->left, n2->left, res);
        pre(n1->right, n2->right, res);
        
    }

    bool isSameTree(TreeNode* p, TreeNode* q) {
        bool res = true;
        pre(p, q, res);
        return res;
    }
};
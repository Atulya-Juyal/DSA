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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> res;
        if(!root) return res;

        map<int, int> mp;
        queue<pair<TreeNode*, int>> q;

        q.push({root, 0});

        while(!q.empty()){
            auto ele = q.front();
            q.pop();

            TreeNode* node = ele.first;
            int y = ele.second;

            mp[y] = node->val;

            if(node->left) q.push({node->left, y+1});
            if(node->right) q.push({node->right, y+1});
        }

        for(auto i : mp){
            res.push_back(i.second);
        }

        return res;
    }
};
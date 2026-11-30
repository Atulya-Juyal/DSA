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
    int widthOfBinaryTree(TreeNode* root) {
        unsigned long long res = 0;
        if(!root) return res;

        queue<pair<TreeNode*, unsigned long long>> q;
        q.push({root, 0});

        while(!q.empty()){
            unsigned long long mini = q.front().second;
            int size = q.size();

            unsigned long long first;
            unsigned long long last;

            for(int i = 0; i < size; i++){
                auto ele = q.front();
                q.pop();
                
                TreeNode* node = ele.first;
                unsigned long long idx = ele.second - mini;

                if(i == 0) first = idx;
                if(i == size-1) last = idx;

                if(node->left) q.push({node->left, idx*2+1});
                if(node->right) q.push({node->right, idx*2+2});
            }

            res = max(res, last-first+1); 
        }

        return res;
    }
};
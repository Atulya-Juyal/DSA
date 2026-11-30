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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> res;
        if(root == nullptr) return res;
        
        deque<TreeNode*> dq;
        int dir = 1;

        dq.push_back(root);

        while(!dq.empty()){
            int size = dq.size();
            vector<int> lvl;

            if(dir == 1){
                for(int i = 0; i < size; i++){
                    TreeNode* node = dq.front();
                    dq.pop_front();

                    if(node->left != nullptr) dq.push_back(node->left);
                    if(node->right != nullptr) dq.push_back(node->right);

                    lvl.push_back(node->val);
                }
                dir = -1;
            }

            else{
                for(int i = 0; i < size; i++){
                    TreeNode* node = dq.back();
                    dq.pop_back();

                    if(node->right != nullptr) dq.push_front(node->right);
                    if(node->left != nullptr) dq.push_front(node->left);

                    lvl.push_back(node->val);
                }
                dir = 1;
            }

            res.push_back(lvl);
        }

        return res;
    }
};
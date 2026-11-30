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
    int amountOfTime(TreeNode* root, int start) {
        queue<TreeNode*> q;

        unordered_map<TreeNode*, TreeNode*> parent;
        parent[root] = nullptr;

        q.push(root);

        TreeNode* s;

        while(!q.empty()){
            int size = q.size();

            for(int i = 0; i < size; i++){
                TreeNode* node = q.front();
                q.pop();

                if(node->val == start){
                    s = node;
                }

                if(node->left){
                    parent[node->left] = node;
                    q.push(node->left);
                }
                if(node->right){
                    parent[node->right] = node;
                    q.push(node->right);
                }
            }
        }

        q.push(s);
        int res = -1;

        unordered_map<TreeNode*, int> visited;
        visited[s] = 1;

        while(!q.empty()){
            int size = q.size();

            for(int i = 0; i < size; i++){
                TreeNode* node = q.front();
                q.pop();

                if(node->left && visited.find(node->left) == visited.end()){
                    q.push(node->left);
                    visited[node->left] = 1;
                }

                if(node->right && visited.find(node->right) == visited.end()){
                    q.push(node->right);
                    visited[node->right] = 1;
                }

                if(parent[node] && visited.find(parent[node]) == visited.end()){
                    q.push(parent[node]);
                    visited[parent[node]] = 1;
                }
            }
            
            res++;
        }

        return res;
       
    }
};
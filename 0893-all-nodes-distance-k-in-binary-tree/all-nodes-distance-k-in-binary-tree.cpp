/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<int> res;
        unordered_map<TreeNode*, TreeNode*> parent;
        parent[root] = nullptr;
        queue<TreeNode*> q;

        q.push(root);

        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();

            if(node->left){
                parent[node->left] = node;
                q.push(node->left);
            }
            if(node->right){
                parent[node->right] = node;
                q.push(node->right);
            }
        }


        unordered_map<TreeNode*, int> visited;
        q.push(target);
        visited[target] = 1;

        while(k-- && !q.empty()){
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
        }

        while(!q.empty()){
            res.push_back(q.front()->val);
            q.pop();
        }

        return res;
    }
};
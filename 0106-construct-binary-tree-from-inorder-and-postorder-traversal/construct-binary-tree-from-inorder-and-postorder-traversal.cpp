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
    TreeNode* build(vector<int>& post, int posts, int poste, vector<int>& in, int ins, int ine, map<int, int>& mp){
        if(posts > poste || ins > ine) return nullptr;

        TreeNode* root = new TreeNode(post[poste]);

        int inr = mp[post[poste]];
        int numsRight = ine - inr;

        root->left  = build(post, posts, poste - numsRight - 1, in, ins, inr - 1, mp);
        root->right  = build(post, poste - numsRight, poste - 1, in, inr + 1, ine, mp);

        return root;
    }


    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        map<int, int> mp;
        for(int i = 0; i < inorder.size(); i++) mp[inorder[i]] = i;

        TreeNode* root = build(postorder, 0, postorder.size() - 1, inorder, 0, inorder.size() - 1, mp);

        return root;
    }
};
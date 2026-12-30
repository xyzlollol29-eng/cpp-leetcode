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
 void preOrder(TreeNode* node, vector<int>& res) {
    if (node == nullptr) return;
    res.push_back(node->val);     // Root
    preOrder(node->left, res);     // Left
    preOrder(node->right, res);    // Right
}
public:
    bool checkTree(TreeNode* root) {
        vector<int> v;
    preOrder(root,v);
    if(v[0]==v[1]+v[2]){
        return true;
    }
    else{
        return false;
    }
    }
};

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
   void preorderPV(TreeNode* p, vector <int>& v) {
    if (p == nullptr) {v.push_back(100000); return;}
    v.push_back(p->val);      // Root
    preorderPV(p->left, v);      // Left
    preorderPV(p->right, v);     // Right
        }
                void preorderQZ(TreeNode* q,vector <int>& z) {
    if (q == nullptr){  z.push_back(100000); return;}
    z.push_back(q->val);      // Root
    preorderQZ(q->left, z);      // Left
    preorderQZ(q->right, z);     // Right
}

    bool isSameTree(TreeNode* p, TreeNode* q) {
        vector <int> v,z;
     preorderPV(p,v);
    preorderQZ(q,z);
    for (int i = 0; i < v.size() && i < z.size(); i++) {
    if(v[i]!=z[i]){  
        return false;
    }else{
    
       }
    }
    return true;
    }
};

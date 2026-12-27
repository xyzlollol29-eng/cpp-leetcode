class Solution {
public:
    void flatten(TreeNode* root) {
        if (root == nullptr) return;         

        std::vector<int> v;
        preOrder(root, v);                   

        TreeNode* temp = root;
        temp->val = v[0];                     
        temp->left = nullptr;               
        int i = 1;

        while (i < v.size()) {               
            temp->right = new TreeNode(v[i]);
            temp = temp->right;
            i++;
        }
    }

    void preOrder(TreeNode* root, std::vector<int>& v) {  
        if (root == nullptr) {
            return;
        }
        v.push_back(root->val);               
        preOrder(root->left, v);
        preOrder(root->right, v);
    }
};

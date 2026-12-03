class Solution {
public:
    vector<int> numbers;               
    void inorder(TreeNode* root) {
        if (root == nullptr) return;
        inorder(root->left);
        numbers.push_back(root->val); 
        inorder(root->right);
    }

    vector<int> inorderTraversal(TreeNode* root) {
        inorder(root);
        return numbers;
    }
};

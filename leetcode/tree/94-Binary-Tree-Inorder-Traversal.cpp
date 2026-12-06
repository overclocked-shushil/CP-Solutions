class Solution {
public:
    void IO(TreeNode* curr, vector<int>& ans) {
        if (curr == NULL)
            return;
        IO(curr->left, ans);
        ans.push_back(curr->val);
        IO(curr->right, ans);
    }
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;
        IO(root, ans);
        return ans;
    }
};
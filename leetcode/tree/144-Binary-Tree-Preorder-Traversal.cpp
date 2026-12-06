class Solution {
public:
    void PRO(TreeNode* curr, vector<int>& ans) {
        if (curr == NULL)
            return;
        ans.push_back(curr->val);
        PRO(curr->left, ans);
        PRO(curr->right, ans);
    }
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> ans;
        PRO(root, ans);
        return ans;
    }
};
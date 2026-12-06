class Solution {
public:
    void PO(TreeNode *curr,vector<int>&ans){
        if (curr == NULL) return;
        PO(curr ->left,ans);
        PO(curr -> right,ans);
        ans.push_back(curr->val);
        
    }
    vector<int> postorderTraversal(TreeNode* root) {
        vector <int> ans;
        PO(root,ans);
        return ans;
    }
};
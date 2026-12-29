class Solution {
public:
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> result;
        vector<int> path;
        dfs(root, targetSum, path, result);
        return result;
    }

private:
    void dfs(TreeNode* root, int targetSum, vector<int>& path,
             vector<vector<int>>& result) {
        if (!root) return;

        path.push_back(root->val);
        targetSum -= root->val;

        if (!root->left && !root->right && targetSum == 0) {
            result.push_back(path);
        }

        dfs(root->left, targetSum, path, result);
        dfs(root->right, targetSum, path, result);

        path.pop_back();
    }
};
class Solution {
public:
    unordered_map<int, int> inorderIndex;
    int postorderIndex;

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        for (int i = 0; i < inorder.size(); i++) {
            inorderIndex[inorder[i]] = i;
        }

        postorderIndex = postorder.size() - 1;
        return build(inorder, postorder, 0, inorder.size() - 1);
    }

private:
    TreeNode* build(vector<int>& inorder, vector<int>& postorder, int left, int right) {
        if (left > right) return nullptr;

        int val = postorder[postorderIndex--];
        TreeNode* root = new TreeNode(val);

        int mid = inorderIndex[val];

        root->right = build(inorder, postorder, mid + 1, right);
        root->left = build(inorder, postorder, left, mid - 1);

        return root;
    }
};
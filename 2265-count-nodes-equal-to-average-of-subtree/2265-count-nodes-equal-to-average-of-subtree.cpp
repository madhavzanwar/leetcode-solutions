class Solution {
public:
    int findSum(TreeNode* root, int &cnt) {
        if (root == NULL) return 0;
        cnt++;
        int lsum = findSum(root->left, cnt);
        int rsum = findSum(root->right, cnt);
        return lsum + rsum + root->val;
    }

    int averageOfSubtree(TreeNode* root) {
        if (root == NULL) return 0;

        int cnt = 0;
        int sum = findSum(root, cnt);
        int match = (sum / cnt == root->val) ? 1 : 0;

        return match + averageOfSubtree(root->left) + averageOfSubtree(root->right);
    }
};

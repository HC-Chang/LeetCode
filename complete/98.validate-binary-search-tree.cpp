/*
 * @lc app=leetcode id=98 lang=cpp
 *
 * [98] Validate Binary Search Tree
 */

// @lc code=start
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
class Solution
{
public:
    void traverse(TreeNode *root, vector<int> &arr)
    {
        if (!root)
            return;

        if (root->left)
            traverse(root->left, arr);
        arr.push_back(root->val);
        if (root->right)
            traverse(root->right, arr);
    }
    bool isValidBST(TreeNode *root)
    {
        vector<int> arr;
        traverse(root, arr);
        int n = arr.size();
        for (int i = 1; i < n; i++)
        {
            if (arr[i] <= arr[i - 1])
                return false;
        }
        return true;
    }
};
// @lc code=end

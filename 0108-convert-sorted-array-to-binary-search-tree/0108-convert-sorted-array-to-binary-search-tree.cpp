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
    TreeNode* buildBST(vector<int>& nums, int st, int end) {
        if (st > end) {
            return nullptr;
        }
        int mid = st + (end - st) / 2;
        TreeNode* curr = new TreeNode(nums[mid]);
        curr->left = buildBST(nums, st, mid - 1);
        curr->right = buildBST(nums, mid + 1, end);
        return curr;
    }

    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return buildBST(nums, 0, static_cast<int>(nums.size()) - 1);
    }
};
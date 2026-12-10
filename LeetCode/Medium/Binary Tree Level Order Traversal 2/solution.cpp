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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        if (!root) return {};

        vector<vector<int>> ans;
        vector<int> temp;
        queue<TreeNode*> q;

        q.push(root);
        q.push(nullptr);

        while (!q.empty()) {
            TreeNode* current = q.front();
            q.pop();

            if (current == nullptr) {
                ans.push_back(temp);
                temp.clear();

                if(!q.empty()) {
                    q.push(nullptr);
                }
            }
            else {
                temp.push_back(current->val);

                if (current->left) q.push(current->left);
                if (current->right) q.push(current->right);
            }
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};
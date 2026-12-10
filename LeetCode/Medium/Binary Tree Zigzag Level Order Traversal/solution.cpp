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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if (root == nullptr) return ans;

        queue<TreeNode*> q;
        q.push(root);
        bool leftToRight = true; // Flag to track direction

        while (!q.empty()) {
            int n = q.size(); 
            vector<int> temp(n);

            for (int i = 0; i < n; i++) {
                TreeNode* current = q.front();
                q.pop();

                // If leftToRight is true, fill normally. Otherwise, fill temp from the back.
                int idx = leftToRight ? i : (n - 1 - i);
                temp[idx] = current->val;

                if (current->left != nullptr) q.push(current->left);
                if (current->right != nullptr) q.push(current->right);
            }

            ans.push_back(temp);
            leftToRight = !leftToRight; // change direction
        }

        return ans;
    }
};
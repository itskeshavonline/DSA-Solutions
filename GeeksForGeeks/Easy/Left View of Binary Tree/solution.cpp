/* Structure of Binary Tree Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    vector<int> leftView(Node *root) {
       vector<int> ans;

        if (!root) return ans;

        queue<Node*> q;
        q.push(root);

        while (!q.empty()) {
            int n = q.size();

            for (int i = 0; i < n; i++) {
                Node* current = q.front();
                q.pop();

                if (i == 0) ans.push_back(current->data);

                if (current->left) q.push(current->left);
                if (current->right) q.push(current->right);
            }
        }

        return ans;
    }
};
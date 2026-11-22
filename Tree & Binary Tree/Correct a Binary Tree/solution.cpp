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
    TreeNode* correctBinaryTree(TreeNode* root) {
        deque<TreeNode*> dq;
        dq.push_back(root);
        while(!dq.empty()) {
            int k = dq.size();
            unordered_set<TreeNode*> us;
            while(k--) {
                auto u = dq.front(); dq.pop_front();
                for(auto v: {u->right, u->left}) {
                    if(v == nullptr) continue;
                    if(us.find(v->right) != us.end()) {
                        if(v == u->left) {
                            u->left = nullptr;
                        } else {
                            u->right = nullptr;
                        };
                        return root;
                    }
                    dq.push_back(v);
                    us.insert(v);
                }
            }
        }
        return root;
    }
};

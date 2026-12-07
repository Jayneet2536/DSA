/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int data;
 *     TreeNode *left;
 *     TreeNode *right;
 *      TreeNode(int val) : data(val) , left(nullptr) , right(nullptr) {}
 * };
 **/

class Solution {
public:
    vector<vector<int> > verticalTraversal(TreeNode* root) {
    	//your code goes here
        vector<vector<int>> result;
        
        if (root == nullptr) {
            return result;
        }

        map<int, map<int, priority_queue<int, vector<int>, greater<int>>>> nodesMap;
        queue<pair<TreeNode*, pair<int, int>>> q;

        q.push({root, {0, 0}});

        while (!q.empty()) {
            auto p = q.front();
            q.pop();
            TreeNode* node = p.first;
            int x = p.second.first;
            int y = p.second.second;

            nodesMap[x][y].push(node->val);

            if (node->left != nullptr) {
                q.push({node->left, {x - 1, y + 1}});
            }

            if (node->right != nullptr) {
                q.push({node->right, {x + 1, y + 1}});
            }
        }

        for (auto& it: nodesMap) {
            vector<int> column;
            for(auto& p: it.second) {
                while (!p.second.empty()) {
                    column.push_back(p.second.top());
                    p.second.pop();
                }
            }
            result.push_back(column);
        }

        return result;
    }
};
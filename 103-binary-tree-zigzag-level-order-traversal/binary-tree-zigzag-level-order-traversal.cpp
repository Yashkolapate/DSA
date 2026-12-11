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
        vector<vector<int>> tree;
        queue <TreeNode*> q;
        if(!root) return tree;
        q.push(root);
        int cnt=0;
        while(!q.empty()){
             int lvl=q.size();
             vector <int> temp;
             while(lvl--){
                TreeNode* t=q.front();
                q.pop();
                temp.push_back(t->val);
                if(t->left) q.push(t->left);
                if(t->right) q.push(t->right);
                    
             }
             if(cnt%2!=0){
                reverse(temp.begin(),temp.end());
             }
             cnt++;
             tree.push_back(temp);
        }
        return tree;

    }
};
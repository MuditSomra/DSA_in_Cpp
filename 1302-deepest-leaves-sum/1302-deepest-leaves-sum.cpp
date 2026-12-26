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

    void depthLeave(TreeNode * root, int height, vector<pair<int,int>>& list){
        if(root==nullptr){
            return;
        }
        depthLeave(root->left, height+1, list);
        depthLeave(root->right, height+1, list);
        // cout<<root->val<<" && "<<endl;
        list.push_back({height,root->val});
        height--;

    }

    int deepestLeavesSum(TreeNode* root) {
        int height = 0;
        vector<pair<int,int>> ans;
        depthLeave(root, height, ans);
        sort(ans.begin(),ans.end());
        // for(auto x: ans){
        //     cout<<x.first<<" "<<x.second<<endl;
        // }
        int max_level=ans[ans.size()-1].first;
        int sum = 0;
        for(int x = ans.size()-1; x >=0; x--){
            if(ans[x].first==max_level){
                sum += ans[x].second;
            }
            else{
                break;
            }
        }
        return sum;
    }
};
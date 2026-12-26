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

    void depthLeave(TreeNode * root, int height, int &max_depth, int &sum){
        if(root==nullptr){
            return;
        }
        // cout<<height<<" height and depth "<<max_depth<<endl;
        if(height==max_depth){
            // cout<<"inside first if"<<endl;
            sum+=root->val;
        }
        if(height>max_depth){
            // cout<<"inside second if"<<endl;
            max_depth = height;
            sum = root->val;
        }
        depthLeave(root->left, height+1, max_depth, sum);
        depthLeave(root->right, height+1, max_depth, sum);
        // cout<<root->val<<" && "<<endl;
        // list.push_back({height,root->val});
        height--;

    }

    int deepestLeavesSum(TreeNode* root) {
        // int height = 0;
        // vector<pair<int,int>> ans;
        // depthLeave(root, height, ans);
        // sort(ans.begin(),ans.end());
        // for(auto x: ans){
        //     cout<<x.first<<" "<<x.second<<endl;
        // }
        // int max_level=ans[ans.size()-1].first;
        // int sum = 0;
        // for(int x = ans.size()-1; x >=0; x--){
        //     if(ans[x].first==max_level){
        //         sum += ans[x].second;
        //     }
        //     else{
        //         break;
        //     }
        // }

        int height = 0;
        int sum = 0;
        int max_depth = 0;
        depthLeave(root, height,max_depth, sum);
        

        return sum;
    }
};
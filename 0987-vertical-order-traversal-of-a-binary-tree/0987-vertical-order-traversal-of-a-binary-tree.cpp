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
    int dep(TreeNode* root){
        if(root==NULL)
        return 0;
        int l=dep(root->left);
        int r=dep(root->right);
        return max(l,r)+1;
    }
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        if(root==NULL)
        return{};
        int depth=dep(root);
        int offset=depth;
        vector<vector<vector<int>>>ans(depth,vector<vector<int>>(2*depth+1));
        //queue:{{row,col},node pointer};
        queue<pair<pair<int,int>,TreeNode*>>pq;
        pq.push({{0,0},root});
        while(!pq.empty()){
        auto it=pq.front();
        pq.pop();
        int row=it.first.first;
        int col=it.first.second;
        TreeNode* node=it.second;
        ans[row][col+offset].push_back(node->val);
        if(node->left!=NULL)
        pq.push({{row+1,col-1},node->left});
        if(node->right!=NULL)
        pq.push({{row+1,col+1},node->right});
        }
        vector<vector<int>>res;
        for(int col=0;col<=2*depth;col++){
    vector<int>temp;
    // iske baad wala copied from gpt
    for(int row=0;row<depth;row++){
        sort(ans[row][col].begin(),ans[row][col].end());

        for(auto val:ans[row][col])
            temp.push_back(val);
    }

    if(!temp.empty())
        res.push_back(temp);
}
    return res;
    }
};
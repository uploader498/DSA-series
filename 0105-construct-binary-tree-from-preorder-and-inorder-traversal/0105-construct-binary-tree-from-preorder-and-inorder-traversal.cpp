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
    int position(vector<int>& preorder, vector<int>& inorder,int instart,int inend,int ele){
        for(int i=instart;i<=inend;i++){
            if(inorder[i]==ele){
                return i;
            }
        }
        return -1;
    }
    TreeNode* create(vector<int>& preorder, vector<int>& inorder,int istart,int iend,int& index){
        if(istart>iend)return NULL;
        int pos = position(preorder,inorder,istart,iend,preorder[index]);
        TreeNode* temp = new TreeNode(preorder[index]);
        index++;
        temp->left = create(preorder,inorder,istart,pos-1,index);
        temp->right = create(preorder,inorder,pos+1,iend,index);
        return temp;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int istart=0;
        int iend=inorder.size()-1;
        int index =0;
        return create(preorder,inorder,istart,iend,index);
    }
};
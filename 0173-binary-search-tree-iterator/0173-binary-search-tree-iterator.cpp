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
class BSTIterator {
public:

    stack<TreeNode*> s;
    void functionleft(TreeNode* root){
        while(root != NULL){
            s.push(root);
            root = root->left;
        }
    }
    BSTIterator(TreeNode* root) {
        functionleft(root);
    }
    
    int next() {
        TreeNode* ans = s.top();
        s.pop();
        functionleft(ans->right);
        return ans->val;
    }
    
    bool hasNext() {
        if(s.size()>0){
            return true;
        }
        return false;
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */
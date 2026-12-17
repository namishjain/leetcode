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
    TreeNode* root;
    int curr;
    vector<int> arr;

    void trav(TreeNode* r, vector<int>&v){
        if(!r) return;
        trav(r->left,v);
        v.push_back(r->val);
        trav(r->right,v);
    }

    BSTIterator(TreeNode* root) {
        this->root = root;
        trav(root,arr);
        curr = 0;
    }
    
    int next() {
        return arr[curr++];
    }
    
    bool hasNext() {
        if(curr < arr.size() ) return true;
        return false;
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */
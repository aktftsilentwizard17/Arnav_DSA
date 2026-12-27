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
    string serialize(TreeNode* node, unordered_map<string,int>& subtreecount, vector<TreeNode*>& result){
        if(!node){
            return "#";
        }

        //postorder traversal
        string left=serialize(node->left,subtreecount,result);
        string right=serialize(node->right,subtreecount,result);

        //construct unique representation
        string curr = to_string(node->val)+","+left+","+right;

        subtreecount[curr]++;
        if(subtreecount[curr]==2){
            result.push_back(node);
        }

        return curr;
    }

    vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
        // Two subtrees are duplicates if they have the exact same structure and node values.
        // We can uniquely identify any subtree by converting it into a string (serializing it)
        // The exact moment a serialized string's count reaches 2, push the current root node into your result vector.

        unordered_map<string,int> subtreecount;
        vector<TreeNode*> result;
        serialize(root,subtreecount,result);
        return result;
    }
};
/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
public:
    vector<int> preorder(Node* root) {
        // output.reserve(10000);

        preorder_helper(root);

        return output;   
    }


private:
    vector<int> output;
    void preorder_helper(Node* root) {
        if(root == nullptr)
            return;

        output.push_back(root->val);

        for(Node* child : root->children) {
            preorder_helper(child);
        }
    }
};
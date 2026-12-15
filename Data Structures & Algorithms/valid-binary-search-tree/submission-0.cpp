class node {
public:
    int maximum;
    int minimum;
    bool isBst;
    node() {
        this->maximum = INT_MIN;
        this->minimum = INT_MAX;
        this->isBst = false;
    }
};

class Solution {
public:
    node helper(TreeNode* root) {
        if (root == nullptr) {
            node newnode;
            newnode.isBst = true;
            newnode.minimum = INT_MAX;
            newnode.maximum = INT_MIN;
            return newnode;
        }

        node leftAns = helper(root->left);
        node rightAns = helper(root->right);
        node ans;

        if (!leftAns.isBst || !rightAns.isBst) {
            ans.isBst = false;
        } else if (root->val > leftAns.maximum && root->val < rightAns.minimum) {
            ans.isBst = true;
        } else {
            ans.isBst = false;
        }

        ans.maximum = std::max({leftAns.maximum, rightAns.maximum, root->val});
        ans.minimum = std::min({leftAns.minimum, rightAns.minimum, root->val});
        return ans;
    }

    bool isValidBST(TreeNode* root) {
        node ans = helper(root);
        return ans.isBst;
    }
};

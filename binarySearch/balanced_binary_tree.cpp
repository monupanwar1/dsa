#include <bits/stdc++.h>
using namespace std;

struct TreeNode
{
  int data;
  TreeNode *left;
  TreeNode *right;

  TreeNode(int val)
  {
    data = val;
    left = right = nullptr;
  }
};

int height(TreeNode *root)
{
  if (root == nullptr)
    return 0;

  int left = height(root->left);
  int right = height(root->right);

  return 1 + max(left, right);
};

bool isBalanced(TreeNode *root)
{
  if (root == nullptr)
    return true;

  int left = height(root->left);
  int right = height(root->right);

  if (abs(left - right) > 1)
    return false;

  return isBalanced(root->left) && isBalanced(root->right);
};

TreeNode *buildTree()
{
  TreeNode *root = new TreeNode(1);

  root->left = new TreeNode(2);
  root->right = new TreeNode(3);

  root->left->left = new TreeNode(4);

  return root;
};

int main()
{
  TreeNode *root = buildTree();

  if (isBalanced(root))
  {
    cout << "Balanced Binary Tree";
  }
  else
  {
    cout << "Unbalanced Binary Tree";
  }

  return 0;
}

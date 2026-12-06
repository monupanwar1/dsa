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

bool isMirror(TreeNode *left, TreeNode *right)
{
  if (left == nullptr && right == nullptr)
    return true;

  if (left == nullptr || right == nullptr)
    return false;

  if (left->data != right->data)
    return false;

  return isMirror(left->left, right->right) && isMirror(left->right, right->left);
};

bool isSymmetric(TreeNode *root)
{
  if (root == nullptr)
    return true;

  return isMirror(root->left, root->right);
}

int main()
{

  TreeNode *root = new TreeNode(1);

  root->left = new TreeNode(2);
  root->right = new TreeNode(2);

  root->left->left = new TreeNode(3);
  root->right->right = new TreeNode(3);

  cout << (isSymmetric(root) ? "Symmetric" : "Not Symmetric");

  return 0;
}
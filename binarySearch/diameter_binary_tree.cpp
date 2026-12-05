#include <bits/stdc++.h>
using namespace std;

struct TreeNode
{
  int val;
  TreeNode *left;
  TreeNode *right;

  TreeNode(int x)
  {
    val = x;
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

int diameter(TreeNode *root)
{
  if (root == nullptr)
    return 0;

  int left = height(root->left);
  int right = height(root->right);

  int currentDiameter = left + right;

  int leftDiameter = diameter(root->left);
  int rightDiameter = diameter(root->right);

  return max(currentDiameter,
             max(leftDiameter, rightDiameter));
};

TreeNode *buildTree()
{
  TreeNode *root = new TreeNode(1);

  root->left = new TreeNode(2);
  root->right = new TreeNode(3);

  root->left->left = new TreeNode(4);
  root->left->right = new TreeNode(5);

  return root;
}

int main()
{
  TreeNode *root = buildTree();
  cout << "Diameter: " << diameter(root);
  return 0;
};
#include <iostream>
using namespace std;

struct Node
{
  int data;
  Node *left;
  Node *right;

  Node(int val)
  {
    data = val;
    left = right = nullptr;
  }
};

bool isSumProperty(Node *root)
{
  if (root == nullptr)
    return true;

  if (root->left == nullptr && root->right == nullptr)
  {
    return true;
  }
  int left = (root->left) ? root->left->data : 0;
  int right = (root->right) ? root->right->data : 0;

  if (root->data != left + right)
  {
    return false;
  }
  return isSumProperty(root->left) &&
         isSumProperty(root->right);
}

int main()
{

  Node *root = new Node(10);

  root->left = new Node(4);
  root->right = new Node(6);

  root->left->left = new Node(2);
  root->left->right = new Node(2);

  root->right->left = new Node(3);
  root->right->right = new Node(3);

  if (isSumProperty(root))
    cout << "Children Sum Property is satisfied";
  else
    cout << "Children Sum Property is not satisfied";

  return 0;
}

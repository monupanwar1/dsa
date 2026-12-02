#include <bits/stdc++.h>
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

void levelOrder(Node *root)
{
  if (root == nullptr)
    return;

  queue<Node *> q;
  q.push(root);

  while (!q.empty())
  {
    Node *curr = q.front();
    q.pop();
    cout << curr->data << " ";

    if (curr->left != nullptr)
    {
      q.push(curr->left);
    }

    if (curr->right != nullptr)
    {
      q.push(curr->right);
    }
  }
}

main()
{
  Node *root = new Node(1);

  root->left = new Node(2);
  root->right = new Node(3);

  root->left->left = new Node(4);
  root->left->right = new Node(5);

  root->right->left = new Node(6);
  root->right->right = new Node(7);

  levelOrder(root);

  return 0;
}
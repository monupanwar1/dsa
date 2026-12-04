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

bool isIdentical(Node *p, Node *q)
{
  if (p == nullptr && q == nullptr)
  {
    return true;
  }
  if (p == nullptr || q == nullptr)
  {
    return false;
  }

  return (p->data == q->data) &&
         isIdentical(p->left, q->left) &&
         isIdentical(p->right, q->right);
}

int main()
{
  Node *root1 = new Node(1);
  root1->left = new Node(2);
  root1->right = new Node(3);

  Node *root2 = new Node(1);
  root2->left = new Node(2);
  root2->right = new Node(3);

  cout << boolalpha << isIdentical(root1, root2);

  return 0;
}
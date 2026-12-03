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

void preInPost(Node *root)
{
  vector<int> preOrder, inOrder, postOrder;

  stack<pair<Node *, int>> st;
  st.push({root, 1});

  while (!st.empty())
  {
    auto &it = st.top();

    if (it.second == 1)
    {
      preOrder.push_back(it.first->data);
      it.second++;

      if (it.first->left)
      {
        st.push({it.first->left, 1});
      }
    }
    else if (it.second == 2)
    {
      inOrder.push_back(it.first->data);
      it.second++;

      if (it.first->right)
      {
        st.push({it.first->right, 1});
      }
    }
    else
    {
      postOrder.push_back(it.first->data);
      st.pop();
    }
    }
  cout << "Preorder: ";
  for (int x : preOrder)
    cout << x << " ";

  cout << "\nInorder: ";
  for (int x : inOrder)
    cout << x << " ";

  cout << "\nPostorder: ";
  for (int x : postOrder)
    cout << x << " ";
};

int main()
{
  Node *root = new Node(1);

  root->left = new Node(2);
  root->right = new Node(3);

  root->left->left = new Node(4);
  root->left->right = new Node(5);

  root->right->left = new Node(6);
  root->right->right = new Node(7);

  preInPost(root);

  return 0;
}
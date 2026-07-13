//二叉树的非递归遍历，前中后

#include<iostream>
#include<vector>
#include<stack>
#include<unordered_map>
#include<tuple>

using namespace std;

struct TreeNode
{
  char val;
  TreeNode *left;
  TreeNode *right;
  TreeNode(char x):val(x),left(NULL),right(NULL){}
};

void preorder(TreeNode *head)
{
  if(head!=NULL)
  {
    stack<TreeNode*> stack1;
    stack1.push(head);
    while(!stack1.empty())
    {
      head=stack1.top();
      stack1.pop();
      cout<<head->val<<' ';
      if(head->right!=NULL)
      {
        stack1.push(head->right);
      }
      if(head->left!=NULL)
      {
        stack1.push(head->left);
      }
    }
  }
  return ;
}

void inorder(TreeNode *head)
{
  if(head!=NULL)
  {
    stack<TreeNode*> stack1;
    while(head!=NULL||!stack1.empty())
    {
      if(head!=NULL)
      {
        stack1.push(head);
        head=head->left;
      }
      else
      {
        head=stack1.top();
        stack1.pop();
        cout<<head->val<<' ';
        head=head->right;
      }
    }
  }
  return ;
}

void pastorder1(TreeNode *head)
{
  if(head!=NULL)
  {
    stack<TreeNode*> stack1,stack2;
    stack1.push(head);
    while(!stack1.empty())
    {
      head=stack1.top();
      stack1.pop();
      stack2.push(head);
      if(head->left!=NULL)
      {
        stack1.push(head->left);
      }
      if(head->right!=NULL)
      {
        stack1.push(head->right);
      }
    }
    while(!stack2.empty())
    {
      head=stack2.top();
      cout<<head->val<<' ';
      stack2.pop();
    }
  }
  return ;
}

void pastorder2(TreeNode *head)
{
  if(head!=NULL)
  {
    stack<TreeNode*> stack1;
    stack1.push(head);
    while(!stack1.empty())
    {
      TreeNode *cur=stack1.top();
      if(cur->left!=NULL&&head!=cur->left&&head!=cur->right)
      {
        stack1.push(cur->left);
      }
      else
      {
        if(cur->right!=NULL&&head!=cur->right)
        {
          stack1.push(cur->right);
        }
        else
        {
          head=stack1.top();
          cout<<head->val<<' ';
          stack1.pop();
        }
      }
    }
  }
  return ;
}

int main()
{
  vector<tuple<char,char,char>> inputs;
  unordered_map<char,TreeNode*> node_map;
  int a1;
  cin>>a1;
  for(int i=0;i<a1;i++)
  {
    char b1,b2,b3;
    cin>>b1>>b2>>b3;
    inputs.push_back({b1,b2,b3});
    if(node_map.find(b1)==node_map.end())
    {
      node_map[b1]=new TreeNode(b1);
    }
    if(b2!='*'&&node_map.find(b2)==node_map.end())
    {
      node_map[b2]=new TreeNode(b2);
    }
    if(b3!='*'&&node_map.find(b3)==node_map.end())
    {
      node_map[b3]=new TreeNode(b3);
    }
  }
  TreeNode *head=node_map[get<0>(inputs[0])];
  for(auto in:inputs)
  {
    char parent=get<0>(in);
    char left=get<1>(in);
    char right=get<2>(in);

    TreeNode *h=node_map[parent];
    if(left!='*')
    {
      h->left=node_map[left];
    }
    if(right!='*')
    {
      h->right=node_map[right];
    }
  }
  preorder(head);
  cout<<'\n';
  inorder(head);
  cout<<'\n';
  pastorder1(head);
  cout<<'\n';
  pastorder2(head);
  return 0;
}
/*输入
6
abc
bdi
cj*
d**
i**
j**
输出
a b d i c j 
d b i a j c 
d i b j c a 
d i b j c a*/
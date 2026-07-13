#include<bits/stdc++.h>

using namespace std;

int father[1001];//父亲节点
int Stack[1001];//栈
int Size[1001];//节点个数
int n;

//一开始所有节点的父节点都是自己
void Build()
{
  for(int i=0;i<=n;i++)
  {
    father[i]=i;
    Size[i]=1;
  }
}

//查找节点的父节点
int Find(int i)
{
  int Size0=0;
  while(i!=father[i])
  {
    Stack[Size0++]=i;
    i=father[i];
  }
  while(Size0>0)
  {
    father[Stack[--Size0]]=i;
  }
  return i;
}


bool isSameSet(int x,int y)
{
  return Find(x)==Find(y);
}

void Union(int x,int y)
{
  int fx=Find(x);
  int fy=Find(y);
  if(fx!=fy)
  {
    if(Size[fx]>=Size[fy])
    {
      Size[fy]+=Size[fy];
      father[fy]=fx;
    }
    else
    {
      Size[fy]+=Size[fx];
      father[fx]=fy;
    }
  }
}
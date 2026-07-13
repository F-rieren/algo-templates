//不考虑树大小的情况下

#include<bits/stdc++.h>

using namespace std;

int father[1001];
static int n;

void Build()
{
  for(int i=0;i<=n;i++)
  {
    father[i]=i;
  }
}

bool isSameSet(int x,int y)
{
  return Find(x)==Find(y);
}

int Find(int i)
{
  if(i!=father[i])
  {
    father[i]=Find(father[i]);
  }
  return father[i];
}

void Union(int x,int y)
{
  father[Find(x)]=Find(y);
}
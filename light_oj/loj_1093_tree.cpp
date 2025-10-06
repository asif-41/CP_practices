#include <bits/stdc++.h>
using namespace std;

int max_tree[1000000],min_tree[1000000];

struct pp{ int x,y; };
void update(int n,int l,int r,int a[]);
pp find(int n,int a,int b,int l,int r);

int main()
{
int t,q;
scanf("%d",&t);

for(q=1;q<=t;q++)
{
int n,i,j,k,d,ans;
scanf("%d %d",&n,&d);

int a[n];
for(i=0;i<n;i++) scanf("%d",&a[i]);

update(1,0,n-1,a);
ans=0;
for(i=0;i<=n-d;i++)
    {
    pp lol;
    lol=find(1,i,i+d-1,0,n-1);

    j=lol.x-lol.y;
    if(j>ans) ans=j;
    }
printf("Case %d: %d\n",q,ans);
}
return 0;
}

void update(int n,int l,int r,int a[])
{
if(l==r) { max_tree[n]=a[l]; min_tree[n]=a[l]; }
else
    {
    int k,np;
    k=(l+r)/2;
    np=n*2;

    update(np,l,k,a);
    update(np+1,k+1,r,a);
    max_tree[n]=max(max_tree[np],max_tree[np+1]);
    min_tree[n]=min(min_tree[np],min_tree[np+1]);
    }
}

pp find(int n,int a,int b,int l,int r)
{
pp ans;

if(a>r || b<l) { ans.x=0; ans.y=1000000000; return ans; }
else if(l>=a && r<=b) { ans.x=max_tree[n]; ans.y=min_tree[n]; return ans; }
else
    {
    int np,mid,m;
    mid=(l+r)/2;
    np=n*2;

    pp aa,bb;
    aa=find(np,a,b,l,mid);
    bb=find(np+1,a,b,mid+1,r);

    ans.x=max(aa.x,bb.x);
    ans.y=min(aa.y,bb.y);
    return ans;
    }
}

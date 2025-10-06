#include <bits/stdc++.h>
using namespace std;

int tr[900000];
void update(int node,int l,int r,int ara[]);
int find(int node,int l,int r,int min,int max);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int t,q;
scanf("%d",&t);

for(q=1;q<=t;q++)
{
printf("Case %d:\n",q);

int n,qu;
int i,j,k;

scanf("%d %d",&n,&qu);
int a[n];

for(i=0;i<n;i++) scanf("%d",&a[i]);
update(1,0,n-1,a);

//for(i=1;i<15;i++) printf("node %d min %d\n",i,tr[i]);

for(i=0;i<qu;i++)
    {
    int l,r,ans;
    scanf("%d %d",&l,&r);

    ans=find(1,l-1,r-1,0,n-1);
    printf("%d\n",ans);
    }
}
return 0;
}

int find(int node,int l,int r,int mi,int ma)
{
if(mi > r || ma<l) return 1000000;
else if(mi>=l && ma<=r) return tr[node];
else
    {
    int np,mid;
    np=node*2;
    mid=(mi+ma)/2;

    return min(find(np,l,r,mi,mid),find(np+1,l,r,mid+1,ma));
    }
}

void update(int node,int l,int r,int ara[])
{
if(l==r)
    {
    tr[node]=ara[l];
    return ;
    }
int np,mid;
    mid=(l+r)/2;
    np=node*2;

    update(np,l,mid,ara);
    update(np+1,mid+1,r,ara);

    tr[node]=min(tr[np],tr[np+1]);
}

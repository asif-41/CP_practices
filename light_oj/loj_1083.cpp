#include <bits/stdc++.h>
using namespace std;

int ans,tr[100000];
void update(int node,int l,int r,int ara[]);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int t,q;
scanf("%d",&t);

for(q=1;q<=t;q++)
{
printf("Case %d: ",q);

int n,i;
scanf("%d",&n);

int a[n];
for(i=0;i<n;i++) scanf("%d",&a[i]);

ans=-1;
update(1,0,n-1,a);

printf("%d\n",ans);
}
return 0;
}

void update(int node,int l,int r,int ara[])
{
if(l==r) { tr[node]=ara[l]; ans=max(ans,tr[node]); return ; }
else
    {
    int np,mid;
    np=node*2;
    mid=(l+r)/2;

    update(np,l,mid,ara);
    update(np+1,mid+1,r,ara);

    tr[node]=min(tr[np],tr[np+1]);
    ans=max(ans,tr[node]*(r-l+1));
    }
}

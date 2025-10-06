#include <bits/stdc++.h>
using namespace std;

int tr[900000];
void update(int node,int l,int r,int ara[]);
void add(int node,int l,int r,int f_me,int k);
int find(int node,int l,int r,int f_me);
int find_sum(int node,int l,int r,int a,int b,int sm);

int main()
{
int t,q;
scanf("%d",&t);

for(q=1;q<=t;q++)
{
printf("Case %d:\n",q);

int n,i,qu;
scanf("%d %d",&n,&qu);

int a[n];
for(i=0;i<n;i++) scanf("%d",&a[i]);
update(1,0,n-1,a);

for(i=0;i<qu;i++)
    {
    int j,k,v;
    scanf("%d",&j);

    if(j==1)
        {
        scanf("%d",&k);
        printf("%d\n",find(1,0,n-1,k));
        }
    else if(j==2)
        {
        scanf("%d %d",&k,&v);
        add(1,0,n-1,k,v);
        }
    else
        {
        scanf("%d %d",&k,&v);
        printf("%d\n",find_sum(1,0,n-1,k,v,0));
        }
    }
}
return 0;
}

int find_sum(int node,int l,int r,int a,int b,int sm)
{
if(l>b || r<a) return 0;
else if(l>=a && r<=b) return sm+tr[node];
else
    {
    int np,mid;
    np=node*2;
    mid=(l+r)/2;

    return find_sum(np,l,mid,a,b,sm)+find_sum(np+1,mid+1,r,a,b,sm);
    }
}

void add(int node,int l,int r,int f_me,int k)
{
if(l>f_me || r<f_me) return;
else if(l==r && l==f_me) tr[node]+=k;
else
    {
    int np,mid;
    np=node*2;
    mid=(l+r)/2;

    add(np,l,mid,f_me,k);
    add(np+1,mid+1,r,f_me,k);
    tr[node]=tr[np]+tr[np+1];
    }
}


int find(int node,int l,int r,int f_me)
{
int k;

if(l>f_me || r<f_me) return -1;
else if(l==r && l==f_me) { k=tr[node]; tr[node]-=k; return k; }
else
    {
    int np,mid,a,b;
    np=node*2;
    mid=(l+r)/2;

    a=find(np,l,mid,f_me);
    b=find(np+1,mid+1,r,f_me);

    if(a==-1) k=b;
    else k=a;

    tr[node]-=k;
    return k;
    }
}

void update(int node,int l,int r,int ara[])
{
if(l==r) { tr[node]=ara[l]; return ; }
else
    {
    int np,mid;
    np=node*2;
    mid=(l+r)/2;

    update(np,l,mid,ara);
    update(np+1,mid+1,r,ara);

    tr[node]=tr[np]+tr[np+1];
    }
}

#include <bits/stdc++.h>
using namespace std;

int tree[300005];
void update(int node,int l,int r,int a,int b,int k);
int finding(int node,int l,int r,int a,int b,int k);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int t,q;
scanf("%d",&t);

for(q=1;q<=t;q++)
{

int len;
char str[100105],baal;

scanf("%s",str);
printf("Case %d:\n",q);

//printf("%s\n",str);

len=strlen(str);

int i,j,k;

for(i=0;i<3*len;i++) tree[i]=0;

scanf("%d",&j);

for(i=0;i<j;i++)
    {
    scanf(" %c",&baal);
    if(baal=='I')
        {
        int l,r;
        scanf("%d %d",&l,&r);

        l--; r--;
        update(1,0,len-1,l,r,1);
        }
    else
        {
        int ans,key;
        scanf("%d",&key);

        key--;

        ans = finding(1,0,len-1,key,key,0) + str[key] - 48;
        printf("%d\n",ans % 2);
        }
    }
}
return 0;
}

void update(int node,int l,int r,int a,int b,int k)
{
if(a > r || b < l) return;
else if(l>=a && r<=b) tree[node]+=k;
else
    {
    int mid,nn;
    nn=node*2;
    mid=(l+r)/2;

    update(nn,l,mid,a,b,k);
    update(nn+1,mid+1,r,a,b,k);
    }
}

int finding(int node,int l,int r,int a,int b,int k)
{
if(l>b || r<a) return 0;
else if(l==a && l==r) return k+tree[node];
else
    {
    int nn,mid;
    nn=node*2;
    mid=(l+r)/2;

    return finding(nn,l,mid,a,b,k+tree[node]) + finding(nn+1,mid+1,r,a,b,k+tree[node]);
    }
}

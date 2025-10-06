#include <bits/stdc++.h>

int ara[150005],cnt[900000];
void update(int n,int l,int r,int en);
void add(int n,int l,int r,int en);
int find(int n,int l,int r,int sm);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int t,q;
scanf("%d",&t);

for(q=1;q<=t;q++)
{
printf("Case %d:\n",q);

char bl;
int n,qu,cn;
int i,j,k,con;
scanf("%d %d",&n,&qu);

for(i=0;i<n;i++) scanf("%d",&ara[i]);

cn=n;
con=n+qu+1;
update(1,0,con,n-1);

for(i=0;i<qu;i++)
    {
    scanf(" %c",&bl);
    if(bl=='a')
        {
        scanf("%d",&ara[n]);
        n++; cn++;
        add(1,0,con,n-1);
        }
    else if(bl=='c')
        {
        scanf("%d",&j);

        if(j>cn) { printf("none\n"); continue; }

        k=find(1,0,con,j);
        printf("%d\n",ara[k]);
        cn--;
        }
    }
}
return 0;
}

int find(int n,int l,int r,int sm)
{
    int np,mid,k;
    np=n*2;
    mid=(l+r)/2;

cnt[n]--;
if(l==r) return l;
else if(cnt[np] >= sm) return find(np,l,mid,sm);
else return find(np+1,mid+1,r,sm-cnt[np]);
}

void update(int n,int l,int r,int en)
{
    int np,mid,k;
    np=n*2;
    mid=(l+r)/2;

if(l>en) cnt[n]=0;
else if(r<en) cnt[n]=r-l+1;
else cnt[n]=en-l+1;

if(l==r) return;
    update(np,l,mid,en);
    update(np+1,mid+1,r,en);
}

void add(int n,int l,int r,int en)
{
    int np,mid,k;
    np=n*2;
    mid=(l+r)/2;

if(l>en || r<en) return;
if(r>=en) cnt[n]++;

if(l==r) return;

add(np,l,mid,en);
add(np+1,mid+1,r,en);
}

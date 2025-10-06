#include <bits/stdc++.h>
using namespace std;

typedef vector<int> vc;
typedef vector<int>::iterator its;
int ans;

void check(int start,int end,vc w[],vc rds[]);

int main()
{
int p,q;
scanf("%d",&q);

for(p=0;p<q;p++)
{
int i,j,k,n,r;
scanf("%d %d",&n,&r);

vc rds[n+1],w[n+1];

int a,b,c;
for(i=0;i<r;i++)
    {
    scanf("%d %d %d",&a,&b,&c);

    rds[a].push_back(b);
    rds[b].push_back(a);
    w[a].push_back(c);
    w[b].push_back(c);
    }

ans=10000000;
check(1,n,w,rds);

printf("Case %d: ",p+1);
if(ans==10000000) printf("impossible\n");
else printf("%d\n",ans);

return 0;
}

void check(int start,int end,vc w[],vc rds[])
{
int i,j,k;

its a,b,c;

vcp chk;
chk.push_back(start,w[start]);

for(a=chk.begin();a<chk.end();a++)
    {
    for(b=rds)
    }



}

#include <bits/stdc++.h>
using namespace std;
int fact[1000000];

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int p,q;
scanf("%d",&q);

for(p=1;p<=q;p++)
{
int num,pp,k,sq,i,a,b,cnt=0;
scanf("%d %d",&num,&pp);

k=num-pp;
sq=sqrt(k);

for(i=1;i<=sq;i++)
    {
    if(k % i == 0)
        {
        a=k/i;
        b=i;

        if(a > pp) { fact[cnt]=a; cnt++; }
        if(b > pp && a!=b) { fact[cnt]=b; cnt++; }
        }
    }
sort(fact,fact+cnt);
printf("Case %d: ",p);

if(cnt==0) { printf("impossible\n"); continue; }

for(i=0;i<cnt-1;i++) printf("%d ",fact[i]);
printf("%d\n",fact[cnt-1]);
}
return 0;
}

#include <bits/stdc++.h>

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int p,q;
long long int num[24],pow5[25],k;
for(p=1,k=5;p<=23;p++,k*=5) { pow5[p]=k; num[p]=(k-1)/4; }

scanf("%d",&q);

for(p=1;p<=q;p++)
{
long long int zero,i,j,ans=0,nope=0;
scanf("%lld",&zero);

for(i=23;i>0;i--)
    {
    j=zero/num[i];
    if(j==0) continue;
    else if(j==5) { nope=1; printf("Case %d: impossible\n",p); break; }
    else { ans+=j * pow5[i]; zero=zero % num[i]; }

    if(zero==0) break;
    }
if(nope==0) printf("Case %d: %lld\n",p,ans);
}
return 0;
}

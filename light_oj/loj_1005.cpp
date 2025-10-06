#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int t,q;
scanf("%d",&t);

for(q=1;q<=t;q++)
{
ll n,k,comb,fc,i,j;

scanf("%lld %lld",&n,&k);
printf("Case %d: ",q);

if(k > n) { printf("0\n"); continue; }
else if(k == 0) { printf("1\n"); continue; }

comb=1,fc=1;
for(i=0;i<k;i++)
    {
    comb=comb * ( n - i )/(i + 1) ;
    fc=fc * (i + 1);
    }
printf("%lld\n",comb*comb*fc);
}
return 0;
}

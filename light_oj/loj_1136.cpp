#include <stdio.h>
#include <math.h>
#include <algorithm>
using namespace std;
int main()
{
int p,q; scanf("%d",&p);
for(q=0;q<p;q++)
{
long long int v,ans,a,b,d,cnt=0,i; scanf("%lld %lld",&a,&b);
int f=0,l=0;

if(a%3==0) f=1;
if(b%3==2) l=1;

v=(b/3) - (a/3);
ans=v*2 + f + l;

printf("Case %d: %lld\n",q+1,ans);
}
return 0;
}

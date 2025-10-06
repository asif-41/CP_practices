//http://algo.codemarshal.org/problems/556b64f6fc5f0103000a0b00

#include <stdio.h>
#include <math.h>
#include <string.h>

long long int rnd(double a)
{
double dh,dg,h,g;
h=ceil(a); g=floor(a);
dh=h-a; dg=a-g;

long long int c,d; c=h,d=g;

if(dh>=dg) return d;
else return c;
}

int main()
{
int p,q; scanf("%d",&p);

for(q=0;q<p;q++)    {

long long int ans,n,a;  scanf("%lld",&a);
double th=a,b,t;

if(a % 180 == 0 && a>0)
     {
     n=(a/180)+2; b=n;
     t=th/n; ans=rnd(t);

  printf("Case %d: %lld %lld\n",q+1,n,ans);

     }
else printf("Case %d: Impossible\n",q+1);

}

return 0;
}


//https://www.codechef.com/LOCMAY17/problems/BONDFOND
#include <stdio.h>
#include <math.h>
long long int po(long long int n)
{
long long int a,b=1;
for(a=0;a<n;a++) b=b*2;
return b;
}

int main()
{
freopen("input.txt","r",stdin);
int p,q; scanf("%d",&p);

for(q=1;q<=p;q++)
{
long long int n,b,c,k1,k2; scanf("%lld",&n);
double a=log10(n)/log10(2);
b=a; c=po(b);

k1=n-c; k2=c-k1;

if(k1<k2) printf("%lld\n",k1);
else printf("%lld\n",k2);
}
return 0;
}

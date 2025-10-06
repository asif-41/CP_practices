//https://uva.onlinejudge.org/external/112/p11282.pdf
#include <stdio.h>
long long int D[100];
long long int C(long long int n,long long int r);
void der(long long int n);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

der(24);
long long int n,m;
for(;scanf("%lld %lld",&n,&m)!=EOF;)
{
long long int i,p,ans=0,k,comb;     p=n-m;

comb=C(n,n-p);
for(i=p;i<n;i++)
    {
    k=D[i]*comb;    printf("%lld ",comb);
    ans=ans+k;
    comb=comb*(n-i); comb=comb/(i+1);
    }
    printf("%lld\n",comb);
    ans=ans+D[n]*comb;

printf("%lld\n",ans);
}
return 0;
}

long long int C(long long int n,long long int r)
{
long long int k;      k=n/2;      double i,j,p=n;

if(r==0 || r==n) return 1;
else if(r==1 || r==n-1) return n;
if(r > k) r=n-r;

for(i=2,j=n-1;i<=r;i++,j--)
    {
    p=p*(j/i);
    }
k=p;
return k;
}

void der(long long int n)
{
D[0]=1;     D[1]=0;     D[2]=1;
long long int i;
for(i=3;i<n;i++) D[i]=(i-1)*(D[i-1]+D[i-2]);
}

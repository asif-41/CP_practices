//https://uva.onlinejudge.org/external/3/p374.pdf
#include <stdio.h>
#include <math.h>

long long int po(long long int base, long long int pow,long long int m)
{
long long int i,j,k=1;
for(i=0;i<pow;i++) k=(k*base)%m;
return k;
}

int main()
{
freopen("input.txt","r",stdin);
long long int b,p,m;
for(;scanf("%lld %lld %lld",&b,&p,&m)!=EOF;)
{
long long int k,md=1,j,i,lm,mp;

if(p==0) { printf("1\n"); continue; }
k=sqrt(p);

lm=po(b,k,m);
j=p/k; mp=p%k;

//printf("%d %d\n",j,mp);
for(i=0;i<j;i++) md=(md*lm)%m;

if(mp>0) { lm=po(b,mp,m);  md=(md*lm)%m; }
printf("%lld\n",md);
}
return 0;
}

//http://codeforces.com/contest/808/problem/A
#include <stdio.h>
#include <math.h>
#include <string.h>

long long int p(long long int base,long long int time)
{
long long int k=1,i;
for(i=0;i<time;i++) k=base*k;
return k;
}

int main()
{
long long int n,f,year,ans;
scanf("%lld",&n);

//find dig
long long int dig;
dig=log10(n) +1;


f=n/p(10,dig-1);
year=(f+1)*p(10,dig-1);
ans=year-n;
printf("%lld\n",ans);

return 0;
}

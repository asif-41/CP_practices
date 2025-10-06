//http://codeforces.com/contest/888/problem/D

#include <stdio.h>

long long int D(long long int n)
{
if (n==1) return 0;
else if(n==2) return 1;
else if(n==3) return 2;
else if(n==4) return 9;
}

int main()
{
freopen("input.txt","r",stdin);

long long int i,n,k,ans=1,j=1;
scanf("%lld %lld",&n,&k);

for(i=1;i<=k;i++)
    {
    j=j* (n-i+1)/i;

    ans=ans+D(i) * j;

    printf("%lld : %lld, %lld\n",i,j,D(i));
    }
printf("%lld\n",ans);
return 0;
}

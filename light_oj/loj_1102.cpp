#include <bits/stdc++.h>

long long int fact[2000002],mod=1000000007,ans;
long long int comb(int n,int k);
long long int power(int base,int pow);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int p,q;

fact[0]=1;
fact[1]=1;
for(p=2;p<2000002;p++) fact[p]=(fact[p-1] * p) % mod;

scanf("%d",&q);
for(p=1;p<=q;p++)
{
int n,k;
scanf("%d %d",&n,&k);

ans=comb(n+k-1,k-1);
printf("Case %d: %lld\n",p,ans);
}

return 0;
}

long long int comb(int n,int k)
{
long long int p,kk;

p=fact[n];
kk=(fact[k] * fact[n-k]) % mod;

kk=power(kk,mod-2);
return (p*kk) % mod;
}

long long int power(int base,int pow)
{
long long int k;
if(pow==0) return 1;
else if(pow==1) return base;
else
    {
    k=power(base,pow/2);
    k=(k*k) % mod;
    if(pow % 2 == 1) return (k*base) % mod;
    else return k;
    }
}

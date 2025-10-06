//http://codeforces.com/contest/897/problem/B

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

long long int rev(long long int num,long long int dig)
{
long long int ans=0,i,j;

for(i=0;i<dig;i++)
    {
    j=num % 10;
    num=num/10;
    ans=ans*10 + j;
    }
return ans;
}

int main()
{
freopen("input.txt","r",stdin);

long long int cnt,mod;
scanf("%lld %lld",&cnt,&mod);

long long int i,j,k,ans=0,start,end,da,cnp;

k=1;
for(i=1;;i++)
    {
    if(cnt==0) break;

    start=k;
    k=k*10;
    end=k;
    cnp=end-start;

    if(cnp>cnt) { end=start+cnt; cnt=0; }
    else cnt=cnt-cnp;

    for(j=start;j<end;j++)
        {
        da=((j*k) % mod) + (rev(j,i) % mod);
        ans=(ans+da) % mod;
        }
    }
printf("%lld\n",ans);
return 0;
}

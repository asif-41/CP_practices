http://codeforces.com/contest/710/problem/B

#include <stdio.h>
#include <algorithm>
#include <set>
using namespace std;

long long int mod(long long int a)
{
if(a<0) { a=0-a; return a; }
else return a;

}

int main()
{
long long int sum=0,i,j,k,med,n; scanf("%lld",&n);
long long int ara[n];

for(i=0;i<n;i++)
    {
    scanf("%lld",&ara[i]); sum=sum+ara[i];
    }
sort(ara,ara+n);
med=sum/n;

long long int pos=n/2,ans;
//compare
long long int xyz=0,yzx=0,zxy=0;
for(i=0;i<n;i++)
    {
    xyz=mod(ara[pos-1]-ara[i])+xyz;
    yzx=mod(ara[pos]-ara[i])+yzx;
    zxy=mod(ara[pos+1]-ara[i])+zxy;
    }


if(xyz<=yzx && xyz<=zxy) ans=ara[pos-1];
else if(yzx<xyz && yzx<=zxy) ans=ara[pos];
else if(zxy<yzx && zxy<xyz) ans=ara[pos+1];

printf("%lld\n",ans);
return 0;
}

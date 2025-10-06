#include <stdio.h>
#include <algorithm>
using namespace std;

long long int check(long long int ara1[],long long int len1,long long int ara2[],long long int len2);

int main()
{
freopen("input.txt","r",stdin);

long long int p,q;
scanf("%lld",&q);
for(p=0;p<q;p++)
    {
    long long int n,i,j,k;

    scanf("%lld",&n);
    long long int o,e;

    e=(n+1)/2;
    if(n % 2==0)o=e;
    else o=e-1;

    long long int odd[o],even[e];
    for(i=0;i<n;i++)
        {
        scanf("%lld",&k);
        if(i % 2 == 0) even[i/2]=k;
        else odd[(i-1)/2]=k;
        }
    sort(even,even+e);
    sort(odd,odd+o);

    k=check(even,e,odd,o);
    if(k==-1) printf("Case #%lld: OK\n",p+1);
    else printf("Case #%lld: %lld\n",p+1,k);
    }
return 0;
}

long long int check(long long int ara1[],long long int len1,long long int ara2[],long long int len2)
{
long long int i,k=-1;

for(i=0;i<len2;i++)
    {
    if(ara1[i]>ara2[i]) { k=2*i; break; }
    else if(ara2[i]>ara1[i+1] && (i+1)<len1) { k=2*i + 1; break; }
    }

if(len1>len2 && ara1[len1-1]<ara2[len2-1] && k==-1) k=2*(len1-1);
return k;
}

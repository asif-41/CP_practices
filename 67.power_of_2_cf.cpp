//http://codeforces.com/contest/702/problem/B
#include <stdio.h>
#include <map>
#include <set>
using namespace std;

int main()
{
map <long long int,long long int> pow,cnt;
multiset <long long int> uni;
multiset <long long int>::iterator a,b,c;

long long int p=0,i,j,k,l,n,cn=0;    scanf("%lld",&n);

pow[0]=1;
for(i=1;i<=31;i++) pow[i]=2*pow[i-1];
for(i=0;i<n;i++)
    {
    scanf("%lld",&k);
    cnt[k]++;
    uni.erase(k); uni.insert(k);
    }

for(a=uni.begin();a!=uni.end();a++)
    {
    l=*a;
    for(j=1;j<=31;j++)
        {
        k=pow[j]-l;

        if(k==l) p=(cnt[k]*(cnt[k]-1));
        else p=cnt[k]*cnt[l];

        cn=cn+ p;
        }
    }
printf("%lld\n",cn/2);
return 0;
}

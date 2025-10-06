//http://codeforces.com/contest/810/problem/B
#include <stdio.h>
#include <math.h>
#include <string.h>
#include <map>
#include <algorithm>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);

long long int prod,cust,i,j,a,k=0,n,f; scanf("%lld %lld",&n,&f);
long long int more[n],then,now,sum=0;

for(i=0;i<n;i++)
    {
    scanf("%lld %lld",&prod,&cust);

    if(prod<cust)
        {
        then=prod;
        a=2*prod;

        if(cust>a) now=a;
        else now=cust;

        more[k]=now-then; k++;
        }
    else then=cust;
    sum=sum+then;
    }
sort(more,more+k);

if(f>k) f=k;
for(i=k-1,j=0;j<f;j++,i--)
    {
    sum=sum+more[i];
    }
printf("%lld\n",sum);
return 0;
}

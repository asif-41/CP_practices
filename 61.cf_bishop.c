//http://codeforces.com/contest/621/problem/B

#include <stdio.h>
#include <algorithm>
#include <string.h>
using namespace std;

int comb(int a)
{
double i; i=a; i=i*(i-1)/2; int ans; ans=i;
return ans;
}

int cnt(int diff[],int n)
{
sort(diff,diff+n);
int sm=0,i,s=0,e=0,len,ans=0;

for(i=0;i<n;i++)
{
if(diff[i]!=diff[i+1] || i==n-1)
    {
    if(sm==1)
        {
        len=i-s+1; sm=0;
        ans=ans+comb(len);
        }
    else continue;
    }
else if(diff[i]==diff[i+1])
    {
    if(sm==0) sm=1,s=i;
    else continue;
    }
}
return ans;
}

int main()
{
freopen("input.txt","r",stdin);
int n,i,j,k; scanf("%d",&n);
int a,b,diff[n],diff_i[n],ans;

for(i=0;i<n;i++)
{
scanf("%d %d",&a,&b);

diff[i]=a-b;
diff_i[i]=a-1001+b;
}

ans=cnt(diff,n);
ans=ans+cnt(diff_i,n);

printf("%d\n",ans);

return 0;
}

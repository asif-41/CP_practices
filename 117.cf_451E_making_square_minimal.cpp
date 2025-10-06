//http://codeforces.com/contest/898/problem/E

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

long long int fnd(long long int num)
{
long long int root1,root2;
root1=sqrt(num);
root2=(root1 + 1)*(root1 + 1);
root1=root1*root1;

root1=num-root1;
root2=root2-num;

if(root2<=root1) return root2;
else return root1;
}

int main()
{
freopen("input.txt","r",stdin);

long long int n,i,j,k;
scanf("%lld",&n);

long long int num[n],nearsq[n],nearsqnt[n],sqcnt=0,sqntcnt=0,ans;

for(i=0;i<n;i++)
    {
    scanf("%lld",&num[i]);

    nearsq[i]=fnd(num[i]);
    if(nearsq[i]==0)
        {
        nearsq[i]=nearsq[sqcnt]; nearsq[sqcnt]=0;
        sqcnt++;
        if(num[i]==0) nearsqnt[i]=2;
        else nearsqnt[i]=1;

        }
    else
        {
        nearsqnt[i]=nearsqnt[sqntcnt]; nearsqnt[sqntcnt]=0;
        sqntcnt++;
        }
    }

/*
for(i=0;i<n;i++) printf("%d ",num[i]);
printf("\n");
for(i=0;i<n;i++) printf("%d ",nearsq[i]);
printf("\n");
for(i=0;i<n;i++) printf("%d ",nearsqnt[i]);
*/


ans=0;
if(sqcnt>n/2)
    {
    sort(nearsqnt+sqntcnt,nearsqnt+n);
    k=sqcnt-(n/2);
    for(i=sqntcnt,j=0;j<k;i++,j++) ans=ans+nearsqnt[i];
    }
else if(sqcnt<n/2)
    {
    sort(nearsq+sqcnt,nearsq+n);
    k=n/2 - sqcnt;
    for(i=sqcnt,j=0;j<k;i++,j++) ans=ans+nearsq[i];
    }
printf("%lld\n",ans);

return 0;
}


//http://codeforces.com/contest/900/problem/C

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);

int pos[200000],rec[200000];
int n;
scanf("%d",&n);

int i,j,big,max=-2,m_n,cn=0;
int num[n],cnt[n],big_set[n];

for(i=0;i<n;i++)
    {
    scanf("%d",&num[i]);
    pos[num[i]]=i; cnt[i]=0; big=0; rec[num[i]]=0;

    for(j=0;j<i;j++)
        {
        if(num[j]>num[i]) big++;
        if(big>1) break;
        }
    if(big==1) { big_set[cn]=num[i]; cn++; }
    else if(big==0) rec[num[i]]=1;
    }

if(n==1) { printf("%d\n",num[0]); return 0; }

sort(big_set,big_set+cn);
for(i=0;i<n;i++)
    {
    for(j=0;j<cn;j++)
        {
        if(big_set[j] >= num[i]) break;
        if(pos[big_set[j]]>i) cnt[i]++;
        }
    if(rec[num[i]]==1) cnt[i]--;
    //printf("%d %d\n",num[i],cnt[i]);
    if(cnt[i]>max) { max=cnt[i]; m_n=num[i]; }
    else if(cnt[i]==max && num[i]<m_n) m_n=num[i];
    }
printf("%d\n",m_n);
return 0;
}

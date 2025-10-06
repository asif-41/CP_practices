//http://codeforces.com/contest/888/problem/C

#include <stdio.h>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);

char str[1000000]; scanf("%s",str);

int i,j,n=strlen(str);
int mx_diff[26],fnd[26],diff;

for(i=0;i<26;i++) mx_diff[i]=0,fnd[i]=-1;
for(i=0;i<n;i++)
    {
    diff=i-fnd[str[i]-97];  fnd[str[i]-97]=i;
    if(diff>mx_diff[str[i]-97]) mx_diff[str[i]-97]=diff;
    }
for(i=0;i<26;i++)
    {
    diff=n-fnd[i];
    if(diff>mx_diff[i]) mx_diff[i]=diff;
    }

sort(mx_diff,mx_diff+26);

for(i=0;i<26;i++)
    {
    if(mx_diff[i]>0) { printf("%d\n",mx_diff[i]); break; }
    }

return 0;
}

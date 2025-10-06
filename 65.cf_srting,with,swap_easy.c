//http://codeforces.com/contest/686/problem/B
#include <stdio.h>
#include <algorithm>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);

int ara[200],sar[200],n,i,len,k=0,pos,tar,j;
scanf("%d",&n); len=n;

for(i=0;i<n;i++)
    {
    scanf("%d",&ara[i]); sar[i]=ara[i];
    }
sort(sar,sar+len);

for(i=0;i<n;)
    {
    tar=i;
    for(int z=n-1;z>=0,k!=1;z--)
        {
        if(ara[z]==sar[i]) { pos=z; break; }
        }   k=1;

    j=pos-tar;
    if(j==0) { i++; k=0; continue; }

    if(j % 2 == 0)
        {
        printf("%d %d\n",pos,pos+1);
        swap(ara[pos-1],ara[pos]); pos--;
        }
    else
        {
        printf("%d %d\n",i+1,pos+1);
        for(int z=i;z<=pos;z=z+2)
            {
            swap(ara[z],ara[z+1]);
            } pos--;
        }
    }

return 0;
}

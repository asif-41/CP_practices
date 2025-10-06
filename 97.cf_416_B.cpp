//http://codeforces.com/contest/811/problem/B
#include <stdio.h>
int main()
{
freopen("input.txt","r",stdin);
int n,que; scanf("%d %d",&n,&que);
int per[n],pos[n];
int i,j,k,x,st,en;
for(i=0;i<n;i++) { scanf("%d",&per[i]); pos[per[i]]=i; }
for(i=0;i<que;i++)
    {
    scanf("%d %d %d",&st,&en,&x);    k=0;
    for(j=st-1;j<en;j++)
        {
        if(per[j]<per[x-1]) k++;
        }    k=k+st-1;
    if(k==pos[per[x-1]]) printf("Yes\n");
    else printf("No\n");
    }
return 0;
}

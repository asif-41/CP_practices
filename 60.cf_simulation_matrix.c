//http://codeforces.com/contest/669/problem/C

#include <stdio.h>
#include <map>
#include <string.h>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);

int i,j,r,c,com,ch=0; scanf("%d %d %d",&r,&c,&com);
int co[com][4],ans[r][c],p,k;

//ans==0
for(i=0;i<r;i++)
{
for(j=0;j<c;j++) ans[i][j]=0;
}

//taking input commands
for(i=0;i<com;i++)
    {
    scanf("%d %d",&co[i][0],&co[i][1]);
    if(co[i][0]==3) scanf("%d %d",&co[i][2],&co[i][3]);
    }

//1 means row cycle
//2 means col cycle
int start=0;
for(i=com-1;i>=0;i--)
{
if(co[i][0]==3)
    {
    start=1;
    ans[co[i][1]-1][co[i][2]-1]=co[i][3];
    }

else if(co[i][0]==1)
    {
    if(start==0) continue;

    k=ans[co[i][1]-1][c-1];
    for(j=c-1;j>0;j--) ans[co[i][1]-1][j]=ans[co[i][1]-1][j-1];
    ans[co[i][1]-1][0]=k;
    }

else if(co[i][0]==2)
    {
    if(start==0) continue;

    k=ans[r-1][co[i][1]-1];
    for(j=r-1;j>0;j--) ans[j][co[i][1]-1]=ans[j-1][co[i][1]-1];
    ans[0][co[i][1]-1]=k;
    }
}

for(i=0;i<r;i++)
{
for(j=0;j<c;j++) printf("%d ",ans[i][j]);
printf("\n");
}
return 0;
}

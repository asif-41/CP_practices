//https://www.codechef.com/problems/SEALINE
#include <stdio.h>
#include <map>
using namespace std;
int main()
{
freopen("input.txt","r",stdin);
int p,q; scanf("%d",&p);

for(q=0;q<p;q++)
{
int n;      scanf("%d",&n);
int a[n],i,j,k,ap,b;
int ans=0,start=0,end=0;

map <int,int> pos;
map <int,int> mem;

for(i=0;i<n;i++)
    {
    scanf("%d",&a[i]);

    if(a[i]==0 && i==0) { start=0; end++; pos[i]=0; mem[pos[i]]=i; continue; }
    else if(a[i]==0) { start--; pos[i]=start; mem[start]=i; continue; }

    k=pos[a[i]-1]+1;
    ap=k-start;
    b=end-k;

    if(b<=ap)
        {
        ans=ans+b;
        for(j=end;j>k;j--) { mem[j]=mem[j-1]; pos[mem[j]]++; }
        end++;
        mem[k]=i; pos[mem[k]]=k;
        }
    else
        {
        ans=ans+ap;
        for(j=start;j<=k-1;j++) { mem[j-1]=mem[j]; pos[mem[j-1]]=j-1; }
        start--;
        mem[k-1]=i; pos[mem[k-1]]=k-1;
        }
    //printf("%d ",pos[0]);
    }
//printf("\n");
//for(i=start;i<end;i++) printf("%d ",pos[mem[i]]);
printf("%d\n",ans);
}
return 0;
}

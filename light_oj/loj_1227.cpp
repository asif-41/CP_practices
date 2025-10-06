#include <stdio.h>
#include <algorithm>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int q,t;
scanf("%d",&t);

for(q=0;q<t;q++)
    {
    int i,n,max,mxtm,sm=0,ans=-1;
    scanf("%d %d %d",&n,&max,&mxtm);

    int ara[n];
    for(i=0;i<n;i++) scanf("%d",&ara[i]);
    sort(ara,ara+n);

    if(max>n) max=n;
    for(i=0;i<max;i++)
        {
        sm=sm+ara[i];
        if(sm>mxtm) { ans=i; break; }
        }
    if(ans==-1) ans=max;
    printf("Case %d: %d\n",q+1,ans);
    }
return 0;
}

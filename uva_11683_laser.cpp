#include <bits/stdc++.h>

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

while(1)    {

int high,n,prev;

scanf("%d",&high);
if(high==0) break;

scanf("%d",&n);

int ar[n],i,j,k,ans=0;

for(i=0;i<n;i++) scanf("%d",&ar[i]);

ans=high-ar[0];
prev=ans;

for(i=1;i<n;i++)
    {
    k=high-ar[i];

    if(k > prev)
        {
        //printf("!%d %d!\n",k,k-prev);
        ans+= k-prev;
        }
        prev=k;
    }
printf("%d\n",ans);
}
return 0;
}

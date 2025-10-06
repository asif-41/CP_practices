#include <bits/stdc++.h>

int main()
{
freopen("input.txt","r",stdin);

int n;
scanf("%d",&n);

int i,j,k,ara[n],dp[n],sum=0,max;

scanf("%d",&ara[0]);
dp[0]=ara[0];
for(i=1;i<n;i++)
{
scanf("%d",&ara[i]);

if(ara[i]==0) { dp[i]=0; continue; }

if(dp[i-1]>0) dp[i]=dp[i-1]+ara[i];
else dp[i]=ara[i];
}

max=dp[0];
for(i=1;i<n;i++)
    {
    if(dp[i]>max) max=dp[i];
    }
if(max<0) max=0;
printf("%d\n",max);
return 0;
}

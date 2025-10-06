#include <bits/stdc++.h>
typedef long long ll;

ll cnt[100];


int main()
{
int i,j,k;
for(i=0;i<55;i++) cnt[i]=0;

cnt[1]=1; cnt[2]=2;
for(i=3;i<=51;i++) cnt[i]=cnt[i-1]+cnt[i-2];

freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

while(1)    {
int n;
scanf("%d",&n);

if(n==0) break;
printf("%lld\n",cnt[n]);
}

return 0;
}

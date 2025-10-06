#include <bits/stdc++.h>

int cnt[9000],cn[9000][5];
int coin[5]={1,5,10,25,50};

int calc(int make,int max)
{
if(make==0) return 1;
else if(make<0) return 0;

if(cn[make][max] != 0) return cn[make][max];

cn[make][max]=0;
for(int i=max;i>=0;i--) cn[make][max]+=calc(make-coin[i],i);

return cn[make][max];
}

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int i,a;
for(i=0;i<=7490;i++) cnt[i]=calc(i,4);

while(scanf("%d",&a)!=EOF) printf("%d\n",cnt[a]);
return 0;
}

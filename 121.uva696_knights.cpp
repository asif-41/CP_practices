#include <bits/stdc++.h>

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int m,n;

for(;;)
{
scanf("%d %d",&m,&n);

if(m==0 && n==0) break;

int ans,p,q;

p=m,q=n;
if(m>n)
    {
    ans=m;
    m=n;
    n=ans;
    }
//m is always the smallest

if(m==0) ans=0;
else if(m==1) ans=n;
else if(m==2)
    {
    ans=4*(n/4);
    if(n % 4 >=2 ) ans+=4;
    else if(n % 4 == 1) ans+=2;
    }
else ans=(m*n + 1)/2;

printf("%d knights may be placed on a %d row %d column board.\n",ans,p,q);
}
return 0;
}

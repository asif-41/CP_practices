#include <bits/stdc++.h>
typedef long long ll;

int main()
{
ll a,b,ans,ka,kb;
scanf("%lld %lld",&a,&b);

int i,j,str1[66],str2[66];
for(i=0;i<66;i++) str1[i]=0,str2[i]=0;

ka=a;
kb=b;
for(i=0;i<66;i++)
    {
    str1[i]=ka % 2;
    ka=ka/2;

    str2[i]=kb % 2;
    kb=kb/2;
    }
/*
for(j=0;j<66;j++) printf("%d",str1[j]);
printf("\n");
for(j=0;j<66;j++) printf("%d",str2[j]);
printf("\n");
*/

for(j=65;j>=0;j--)
    {
    if(str1[j] != str2[j]) break;
    }
ans=1;
for(i=0;i<=j;i++) ans=ans*2;
ans--;

printf("%lld\n",ans);

return 0;
}

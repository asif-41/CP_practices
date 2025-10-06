#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;

ull pow2[50],pow3[50];
ull sum(ull num);

int main()
{
//freopen("input.txt","r",stdin);
//freopen("output.txt","w",stdout);

ull i,j,k,low,high;

pow2[0]=1,pow3[0]=1;
for(i=2,k=3,j=1;j<=40;j++,i=i*2,k=k*3) pow2[j]=i,pow3[j]=k;

for(;;)
{
scanf("%llu %llu",&low,&high);

if(low==0 && high==0) break;
if(low>high) swap(low,high);

i=sum(high);

if(low==0) j=0;
else j=sum(low-1);

printf("%llu\n",i-j);
}

return 0;
}


ull sum(ull num)
{
if(num==0) return 1;
else if(num==1) return 3;
else if(num==2) return 5;

ull a=0,b,c;
a=log(num)/log(2);
//printf("a %llu pow3[a]-1: %llu num-pow2[a]: %llu\n",a,pow3[a]-1,num-pow2[a]);
return pow3[a] + 2*sum(num-pow2[a]);
}

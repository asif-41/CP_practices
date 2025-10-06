#include <stdio.h>
#include <math.h>

int sq_chck(long long int num)
{
long long int var,sq,ans;
var=sqrt(num);
sq=pow(var,2);
if(sq==num)
 {
 ans=1;
 }
else
 {
 ans=0;
 }
return ans;
}

int main()
{
int t,k;
scanf("%d",&t);
for(k=0;k<t;k++) {
long long int a,b;
scanf("%lld %lld",&a,&b);
long long int var_1,var_2,lol;
if(sq_chck(a)==1)
 { var_1=sqrt(a);
 }
else
 {
 var_1=sqrt(a) + 1;
 }
var_2=sqrt(b);
lol=(var_2 - var_1) + 1;
printf("%lld\n",lol);
}
return 0;
}

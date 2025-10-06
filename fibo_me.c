#include <stdio.h>
int main()
{
long long int n=105,m=9,i,var,var_2;
long long int fib=0,mod=0;
long long int first,second;
first=0;
second=1;
for(i=2;i<n;i++)
 {
 fib=first+second;
 mod=(first % m) + (second % m);
 mod=(mod % m);
 first=second;
 second=fib;
 }
printf("%lld,%lld,%lld",fib,fib/m,mod);
return 0;
}

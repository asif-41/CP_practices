//https://uva.onlinejudge.org/index.php?option=com_onlinejudge&Itemid=8&page=show_problem&problem=524

#include <stdio.h>
#include <math.h>

void factorize(long long int n)
{
long long int i,root; root=sqrt(n)+1;

printf(" ");
for(i=2;i<=root;)
	{

	if(n % i == 0)
		{
			n=n/i; root=sqrt(n+1);
			printf("%lld",i);
			if(n!=1) printf(" x ");
		}
    i = (i & 1) +1;
	}
if(n>1) printf("%lld",n);
printf("\n");

}

int main()
{
long long int q,n,p;

for(q=0;;q++)
{
scanf("%lld",&n);
if(n==0) break;

printf("%lld =",n);
if(n<0) { printf(" -1 x"); n=n/ -1; }

factorize(n);
}
return 0;
}

//http://lightoj.com/volume_showproblem.php?problem=1189

#include <stdio.h>
long long int fac[21]={1,1,2,6,24,120,720,5040,40320,362880,3628800,39916800,479001600,6227020800,87178291200,1307674368000,20922789888000,355687428096000,6402373705728000,121645100408832000,2432902008176640000};
int cnt;

int check(long long int p,int limit,int ara[])
{
if(p==0) return 1;
else
	{
		int i,k;

	for(i=limit-1;i>=0;i--)
		{
		k=0;
		if(p>=fac[i] && i==20)
			{
			ara[cnt]=i; cnt++; p=p-fac[i]; limit=i; k=1; break;
			}
		else if(p>=fac[i] && p<=fac[i+1])
			{
			ara[cnt]=i; cnt++; p=p-fac[i]; limit=i; k=1; break;
			}
		}

	//printf("p: %lld i: %d k: %d\n",p,limit,k);

	if(k==0) return 0;
	else return check(p,limit,ara);

	}
}

int main()
{
int l,i,z,q; scanf("%d",&q);
int ara[21];

for(z=0;z<q;z++)
{
long long int p; scanf("%lld",&p);

cnt=0;
l=check(p,21,ara);

if(l==0) printf("Case %d: impossible\n",z+1);
else
	{
	printf("Case %d: ",z+1);

	for(i=cnt-1;i>=0;i--)
		{
		printf("%d!",ara[i]);

		if(i==0) printf("\n",cnt);
		else printf("+");
		}
	}
}
return 0;
}

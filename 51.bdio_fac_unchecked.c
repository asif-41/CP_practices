#include <stdio.h>
#include <math.h>

void check(long long int fac,long long int prime[],long long int st[],long long int p_n)
{
long long int i,tot=0,j=0;
double k,flr,po;
for(i=0;i<p_n;i++)
	{
	for(j=1;;j++)
		{
		po=pow(prime[i],j);		k=fac/po;
		flr=floor(k);		tot=tot+flr;
		if(flr==0) break;
		}		st[i]=tot; tot=0;
	}
}
long long int compare(long long int power[],long long int fac_power[],long long int p_n)
{
long long int i,k,min=100000000000000000;
for(i=0;i<p_n;i++)
	{
	k=fac_power[i] / power[i];
	if(k<min) min=k;
	}
return k;
}
long long int fact(long long int n,long long int prime[],long long int power[])
{
long long int prime_cnt=0,power_cnt=1,i,j,k,root;
root=sqrt(n)+1;
for(i=2;i<root;)
	{
	if(n % i == 0)
		{
		prime[prime_cnt]=i; n=n/i;
		for(;;)
			{
			if(n % i != 0) break;
			n=n/i; power_cnt++;
			}
		power[prime_cnt]=power_cnt;
		prime_cnt++; power_cnt=1; root=sqrt(n)+1;
		}
	if(i==2) i++;
	else i=i+2;
	}

if(n>1) { prime[prime_cnt]=n,power[prime_cnt]=1; prime_cnt++;	}
return prime_cnt;
}

int main()
{
int q,p; scanf("%d",&p);
long long int prime[500],power[500];

for(q=0;q<p;q++)
{
long long int n_f,i,j,num,p_n,ans;
scanf("%lld %lld",&n_f,&num);

if(n_f==1) { printf("Case %d: 0\n",q+1); continue; }

//p_n, how many prime for num
p_n=fact(num,prime,power); long long int fac[p_n];
//primes check in factorial
check(n_f,prime,fac,p_n);
//comparing two array
ans=compare(power,fac,p_n);

printf("Case %d: %lld\n",q+1,ans);
}
return 0;
}

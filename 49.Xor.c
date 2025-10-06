//https://algo.codemarshal.org/contests/nhspcdemo2/problems/C

#include <stdio.h>
#include <math.h>

int frs[35],ans[35];

void conv(long long int num)
{
int i=34;
for(;;i--)
	{
	frs[i]=num % 2;
	num=num/2;
	if(num==0) break;
	}
}

void add(int one[], int two[])
{
int i,a;
for(i=34;i>=0;i--)
	{
	a=one[i]+two[i];
	if(a==2) two[i]=0;
	else two[i]=a;
	}
}

long long int con(int ara[])
{
int i,j=0; long long int num=0;

for(i=34;i>=0;i--,j++) num=num+ara[i]*pow(2,j);
return num;
}

int main()
{
int n,i,j; scanf("%d",&n);
long long int num;

for(j=0;j<35;j++) frs[j]=0,ans[j]=0;

for(i=0;i<n;i++)
{
scanf("%lld",&num);

conv(num);
add(frs,ans);

for(j=0;j<35;j++) frs[j]=0;
/*
for(j=0;j<35;j++) printf("%d",frs[j]);
printf("\n");
for(j=0;j<35;j++) printf("%d",ans[j]);
printf("\n");
*/
}

num=con(ans);
printf("%lld\n",num);

return 0;
}

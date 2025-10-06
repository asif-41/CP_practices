//http://lightoj.com/volume_showproblem.php?problem=1127

#include <stdio.h>
#include <math.h>
#include <algorithm>
using namespace std;

long long int subset(long long int x[],long long int x_pa[],long long int x_l,long long int ara[],long long int limit,long long int pr_s,long long int pr_end,long long int koyta,long long int sum)
{
long long int i,j,k,p;
if(koyta>limit) return x_l;
else if(koyta==1)
	{
	for(i=pr_s;i<pr_end;i++)
		{
		x[i]=ara[i]; x_pa[i]=i;
		}
	x_l=pr_end;
	subset(x,x_pa,x_l,ara,limit,0,pr_end,2,sum);
	}
else
	{
	k=x_l;
	for(i=pr_s;i<pr_end;i++)
		{
		for(j=x_pa[i]+1;j<limit;j++)
			{
			p=x[i]+x[j];
			if(p<=sum)	{ x_pa[x_l]=j; x[x_l]=p; x_l++; }
			}
		}
	pr_s=k;
	pr_end=x_l;
	subset(x,x_pa,x_l,ara,limit,pr_s,pr_end,koyta+1,sum);
	}
}

int main()
{

int p,q; scanf("%d",&q);

for(p=0;p<q;p++)
{
long long int x[35000],y[35000],x_pa[35000],y_pa[35000],x_l=0,y_l=0;
long long int n,weight; scanf("%lld %lld",&n,&weight);

long long int i,j,t=0,a,b,ara[n],cnt;

for(i=0,t=0;i<n;i++) {	scanf("%lld",&j);
					if(j<=weight) ara[t]=j,t++; }
sort(ara,ara+t);

//two subset
a=t/2; b=t-a; long long int ara1[a],ara2[b];

for(i=0;i<a;i++) ara1[i]=ara[i];
for(i=0,j=a;i<b;i++,j++) ara2[i]=ara[j];

x_l=subset(x,x_pa,x_l,ara1,a,0,a,1,weight);
y_l=subset(y,y_pa,y_l,ara2,b,0,b,1,weight);
sort(x,x+x_l); sort(y,y+y_l);

//comparison
cnt=x_l+y_l;
j=x_l-1;
for(i=0;i<y_l;i++)
	{
	for(;j>=0;j--)
		{
		if(y[i]+x[j] <= weight) { cnt=cnt+j+1; break; }
		}
	}
printf("Case %d: %lld\n",p+1,cnt+1);
}
return 0;
}

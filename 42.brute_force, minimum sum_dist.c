//http://acm.timus.ru/problem.aspx?space=1&num=1005

#include <stdio.h>
#include <math.h>

int sum[10000000][2],k=2000000,hoise_a;

void s_c(int ara[],int limit,int s_a,int end_a,int koyta,int near)
{
	int i,j,l,r;

if(limit<4) r=2;
else r=limit/2;

if(koyta > r) {}
else if(koyta==1)
	{
	for(i=0;i<limit;i++)
		{
		sum[i][0]=ara[i]; sum[i][1]=i;
		l=fabs(near- (2 * sum[i][0]));
		if(l<=k) k=l;
		}

	if(k!=0) s_c(ara,limit,0,limit,koyta+1,near);
	}
else
	{
	int new_s_a; new_s_a=hoise_a;

	for(i=s_a;i<end_a;i++)
		{
		for(j=sum[i][1]+1;j<limit;j++,hoise_a++)
			{
			sum[hoise_a][0]=sum[i][0]+sum[j][0];	sum[hoise_a][1]=sum[j][1];

			l=fabs(near- (2 * sum[hoise_a][0]));
			if(l<=k) k=l;
			}
		}

	if(k!=0) s_c(ara,limit,new_s_a,hoise_a,koyta+1,near);
	}
}

int main()
{
int n,i,d=0,de,ans; scanf("%d",&n);

if(n==1) { scanf("%d",&i); printf("%d\n",i); }

else	{
hoise_a=n;
int ara[n];

for(i=0;i<n;i++)
	{
	scanf("%d",&ara[i]);  d=d+ara[i];
	}


s_c(ara,n,0,0,1,d);

printf("%d\n",k);
}

return 0;
}

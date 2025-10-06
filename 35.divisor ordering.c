//http://lightoj.com/volume_showproblem.php?problem=1109

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

int div(int a)
{
int sq,i,j,cnt=0; sq=sqrt(a);

for(i=1;i<=sq;i++)
	{
	if(a % i == 0)
		{
		j=a/i;
		if(j == i) cnt++;
		else cnt=cnt+2;
		}
	}

return cnt;
}

int main()
{
int z,q; scanf("%d",&q);

int dv[1001],ans[1000],i,j,cnt; dv[0]=0; dv[1]=1;
for(i=2;i<1001;i++) dv[i]=div(i);


for(i=1;i<1001;i++)
	{ cnt=1000;
	for(j=1;j<1001;j++)
		{
		if(dv[i]<dv[j] || (dv[i]==dv[j] && i>j)) cnt--;


		}  ans[cnt]=i; ;
	}

//for(i=0;i<1001;i++) printf("%d %d\n",i,ans[i]);




for(z=0;z<q;z++)
{
int d; scanf("%d",&d);
printf("Case %d: %d\n",z+1,ans[d]);
}
return 0;
}

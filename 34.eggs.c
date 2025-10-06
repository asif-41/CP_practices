//http://lightoj.com/volume_showproblem.php?problem=1227

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;


int main()
{
int z,q; scanf("%d",&q);

for(z=0;z<q;z++)
{
int ans,n,p,gm; scanf("%d %d %d",&n,&p,&gm);
int eg[n],i,sum=0;

for(i=0;i<n;i++) scanf("%d",&eg[i]);

for(i=0;;i++)
	{
	if(i>=n && sum<=gm) { ans=n; break; }
	else if (sum>gm) { ans=i-1; break; }
	else if(i==p) { ans=i; break; }

	sum=sum+eg[i];

	}
printf("Case %d: %d\n",z+1,ans);


}
return 0;
}

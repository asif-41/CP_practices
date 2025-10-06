//http://lightoj.com/volume_showproblem.php?problem=1261

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;


int main()
{
int p,q; scanf("%d",&q);

for(p=0;p<q;p++)
{
int man,take,wish; scanf("%d %d %d",&man,&take,&wish);

int i,j,k,ara[take+1],a[man][wish],z;

for(i=0;i<=take;i++) ara[i]=0;

for(i=0;i<man;i++)
	{
	for(j=0;j<wish;j++)		scanf("%d",&a[i][j]);
	}
scanf("%d",&z);

for(i=0;i<z;i++) { scanf("%d",&j); ara[j]=1; }

int v,met=0;
for(i=0;i<man;i++)
	{
	for(j=0;j<wish;j++)
		{
		v=fabs(a[i][j]);

		if(ara[v]==1 && a[i][j]>0) { met=1; break; }
		else if(ara[v]==0 && a[i][j]<0) { met=1; break; }
		else met=0;

		}

		if(met==0) break;
	}

printf("Case %d: ",p+1);
if(met==1) printf("Yes\n");
else printf("No\n");

}
return 0;
}

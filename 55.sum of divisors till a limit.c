//http://lightoj.com/volume_showproblem.php?problem=1098

#include <stdio.h>
#include <math.h>
#include <string.h>

long long int calc(long long int n)
{
long long int ans=0,i,r,root,k; root=sqrt(n);

for(i=2,r=2;i<=root;i++,r++)
	{
	k=n/i;
	ans=ans+(k*(k+1)-i*(i-1))/2;
	ans=ans+(k-r)*i;

	//printf("%lld ",ans);
	}

return ans;
}

int main()
{
int p,q;
scanf("%d",&q);

for(p=0;p<q;p++)
{
long long int k,ans; scanf("%lld",&k);

ans=calc(k);
printf("Case %d: %lld\n",p+1,ans);
}
return 0;
}

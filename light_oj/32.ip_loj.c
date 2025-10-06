//http://lightoj.com/volume_showproblem.php?problem=1354

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

char ara[36];

void bin(int n,int k)
{
int i;
for(i=k+7;i>=k;i--)
	{
	ara[i]=48+(n % 2);
	n=n/2;
	//printf("%c ",ara[i]);
	}

}

int main()
{
int p,q; scanf("%d",&q);

for(p=0;p<q;p++)
{

int a[4],i,k=0;
char s1[36];
scanf("%d.%d.%d.%d %s",&a[0],&a[1],&a[2],&a[3],&s1);

for(i=0;i<4;i++)
	{
	bin(a[i],k);

	k=k+8;

	if(i==3) continue;
	else { ara[k]='.'; k++; }
	} ara[k]='\0';

//printf("\n%s %d\n",ara,k);

printf("Case %d: ",p+1);
if(strcmp(s1,ara)==0) printf("Yes\n");
else printf("No\n");





}

return 0;
}

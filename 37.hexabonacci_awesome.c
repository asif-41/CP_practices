//http://lightoj.com/volume_showproblem.php?problem=1006

#include <stdio.h>

long long int st[10005][7];
int m=10000007;

void ca(int lim)
{ int i,j,k;

for(i=0;i<=lim;i++)
	{
	st[i][0]=1;
	if( i == 0 ) st[i][i+1]++;
    else if( i == 1 ) st[i][i+1]++;
    else if( i == 2 ) st[i][i+1]++;
    else if( i == 3 ) st[i][i+1]++;
    else if( i == 4 ) st[i][i+1]++;
    else if( i == 5 ) st[i][i+1]++;
    else
    	{
    	for(j=i-1;j>=i-6;j--)
    		{
    		for(k=1;k<=6;k++) st[i][k]=(st[i][k]+st[j][k]) % m;
    		}
    	}

	}


}


int main()
{
int p,q,i,j; scanf("%d",&q);

for(i=0;i<=10000;i++)
{
for(j=0;j<7;j++) st[i][j]=0;
}

ca(10000);
/*for(i=0;i<=10000;i++)
{
printf("%da %db %dc %dd %de %df\n",st[i][1],st[i][2],st[i][3],st[i][4],st[i][5],st[i][6]);
}*/

for(p=0;p<q;p++)
{
long long int a,b,c,d,e,f,n;

scanf("%lld %lld %lld %lld %lld %lld %lld",&a,&b,&c,&d,&e,&f,&n);

long long int ans=(((st[n][1]*a)%m) + ((st[n][2]*b)%m) + ((st[n][3]*c)%m) + ((st[n][4]*d)%m) + ((st[n][5]*e)%m) + ((st[n][6]*f)%m))%m;
printf("Case %d: %lld\n",p+1,ans);
}

return 0;
}

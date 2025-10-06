//http://lightoj.com/volume_showproblem.php?problem=1077

#include <stdio.h>
#include <math.h>

long long int gcd(long long int a,long long int b)
{

if(b==0) return a;
else return gcd(b , a % b);
}

int main()
{
int z,q; scanf("%d",&q);

for(z=0;z<q;z++)	{
long long int x0,y0,x2,y2;
long long int c_x,c_y,d,k; scanf("%lld %lld %lld %lld",&x0,&y0,&x2,&y2);


if(x0==x2) k=fabs(y0 - y2);
else if(y0==y2) k=fabs(x0 - x2);
else
{
//forming equation ax + by =c;
c_x=y2-y0; c_y=x0-x2;

//forming x2= x0 + (b/d)k;
d=gcd(fabs(c_x),fabs(c_y));
d=c_y / d;

k=fabs((x2 - x0) / d);
}

printf("Case %d: %lld\n",z+1,k+1);
}
return 0;
}

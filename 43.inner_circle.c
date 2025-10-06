//http://lightoj.com/volume_showproblem.php?problem=1072

#include <stdio.h>
#include <math.h>

int main()
{
int z,q; scanf("%d",&q);


for(z=0;z<q;z++)
{
double R,n; scanf("%lf %lf",&R,&n);
double th,r;

th=(180-(360/n))/2; th=(th*acos(-1))/180;
r=(R*cos(th))/(1+cos(th));

printf("Case %d: %0.9lf\n",z+1,r);

}
return 0;
}

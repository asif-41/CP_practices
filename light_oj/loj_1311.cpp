#include <stdio.h>
#include <math.h>
#include <algorithm>
using namespace std;

//this one is so awesome man! :D

int main()
{
int p,q; scanf("%d",&p);
for(q=0;q<p;q++)
{
double v1,v2,a1,a2,v3,t1,t2,t,p,d;
scanf("%lf %lf %lf %lf %lf",&v1,&v2,&v3,&a1,&a2);

t1=v1/a1; t2=v2/a2;
if(t1>=t2) t=t1;
else t=t2;

p=t*v3;

d=(v1*t1 + v2*t2)/2.0;


     printf("Case %d: %0.9lf %0.9lf\n",q+1,d,p);
}
return 0;
}

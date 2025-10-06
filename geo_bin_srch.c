#include <stdio.h>
#include <math.h>
#include <algorithm>
using namespace std;

int main()
{
double x,y,c;
int i,q;

for(q=0;scanf("%lf %lf %lf",&x,&y,&c)!=EOF;q++)
{
double k,h,d,low,up;
low=0;
if(x>y) up=x;
else up=y;

for(i=0;i<100;i++)
     {
     d=(low+up)/2;

     k=1/sqrt(x*x - d*d);
     h=1/sqrt(y*y - d*d);

     if(c*(k+h)==1) continue;
     else if(c*(k+h)<1) low=d;
     else up=d;

     }

printf("%0.3lf\n",d);

}
return 0;
}

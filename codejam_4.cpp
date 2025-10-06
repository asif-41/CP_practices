#include <stdio.h>
#include <math.h>

int main()
{
freopen("input.txt","r",stdin);

int r,q;
scanf("%d",&q);
for(r=0;r<q;r++)
    {
    double area,angle,x[3],y[3],z[3],p,pi;
    int i;
    pi=acos(-1.0);

    scanf("%lf",&area);
    if(area>1.414213)
        {
        p=area+sqrt(6-2*area*area);
        angle=asin(p/3);
        if(angle>(pi/2)) angle=pi-angle;

        x[0]=-cos(angle)/2; y[0]=-sin(angle)/2; z[0]=0;
        x[1]=-sin(angle)/sqrt(8); y[1]=cos(angle)/sqrt(8); z[1]=cos(pi/4)/2;
        x[2]=-sin(angle)/sqrt(8); y[2]=cos(angle)/sqrt(8); z[2]=-cos(pi/4)/2;
        }
    else
        {
        angle=acos(area/sqrt(2));

        if(area==1.414213) angle=0;
        x[0]=0.5; y[0]=0; z[0]=0;
        x[1]=0; y[1]=sin((pi/4)+angle)/2; z[1]=cos((pi/4)+angle)/2;
        x[2]=0; y[2]=-sin((pi/4)-angle)/2; z[2]=cos((pi/4)-angle)/2;
        }
    printf("Case #%d:\n",r+1);
    for(i=0;i<3;i++) printf("%0.15lf %0.15lf %0.15lf\n",x[i],y[i],z[i]);
    }
return 0;
}

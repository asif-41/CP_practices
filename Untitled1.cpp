#include <stdio.h>
#include <iostream>
#include <math.h>

double x[3],y[3],r[3];
double r0r1,theta1,slope,ab,odp,rdetr2,ad,opd,h,cd,ans,pi,si,co,ta;
int det,sameside;

#define pi acos(-1.00)
void find_slope();
void det_circle();
void find_ab();
void find_ad();
void find_h();
void slope_check();

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int i,q,t;
scanf("%d",&t);

for(q=0;q<t;q++)
    {
    for(i=0;i<3;i++) scanf("%lf %lf %lf",&x[i],&y[i],&r[i]);


    if((y[1]-y[0])==(r[1]-r[0]))
        {
        ans=y[2]-y[0]+r[0]-r[2];
        printf("Case %d: %0.6lf\n",q+1,ans);
        continue;
        }
    find_slope();
    det_circle();
    find_ab();
    find_ad();
    find_h();

    cd=h*si;
    ans=h + (ad-ab-cd)/(2*pi*r[2]);
    printf("Case %d: %0.6lf\n",q+1,ans);

    //printf("Case %d: %0.6lf %lf %lf %lf ab %lf %lf %lf %d\n",q+1,ans,slope,h,theta1,ab,ad,cd,det);
    }
return 0;
}

void slope_check()
{
int xh0,xl0,xh1,xl1;

xh0=x[0]+r[0];xh1=x[1]+r[1];
xl0=x[0]-r[0],xl1=x[1]-r[1];

if(xl0>xl1 && xh0<xh1)
    {
    if(x[2]>xh0 && slope<0) slope=0-slope;
    else if(x[2]<xl0 && slope>0) slope=0-slope;
    }
else if(xl1>xl0 && xh1<xh0)
    {
    if(x[2]>xh1 && slope<0) slope=0-slope;
    else if(x[2]<xl1 && slope>0) slope=0-slope;
    }
}

void find_slope()
{
double k,theta,theta2;
r0r1=sqrt((x[0]-x[1])*(x[0]-x[1]) + (y[0]-y[1])*(y[0]-y[1]));
k=r[0]-r[1];
if(k<0) k=0-k;

theta=asin(k/r0r1);
theta2=atan((y[0]-y[1])/(x[0]-x[1]));

if(theta2<0) theta2=pi+theta2;

if((r[0]>r[1] && x[0]>x[1]) || (r[1]>r[0] && x[1]>x[0])) theta1=theta2-theta;
else theta1=theta2+theta;
slope=tan(theta1);

slope_check();

if(theta1<0) theta1=0-theta1;
else if(2*theta1>pi) theta1=pi-theta1;

si=sin(theta1);
co=cos(theta1);
ta=tan(theta1);
}

void det_circle()
{
if(slope>0)
    {
    if((x[2]-r[2])>=(x[1]+r[1]) && (x[2]+r[2])<=(x[0]+r[0])) det=1;
    else if((x[2]-r[2])>=(x[0]+r[0]) && (x[2]+r[2])<=(x[1]+r[1])) det=0;
    }
else
    {
    if((x[2]-r[2])>=(x[1]+r[1]) && (x[2]+r[2])<=(x[0]+r[0])) det=0;
    else if((x[2]-r[2])>=(x[0]+r[0]) && (x[2]+r[2])<=(x[1]+r[1])) det=1;
    }
}

void find_ab()
{
double k;
k=r[det]-r[2];

if(k==0) ab=r[det]+r[2];
ab=sqrt((r[det]+r[2])*(r[det]+r[2]) - k*k);
}

void find_ad()
{
double p,q;
p=slope*x[2] - y[2] + y[det] - slope*x[det];
q=1 + slope*slope;

if(p>0) sameside=-1;
else sameside=1;

p=p*p/q;
q=(x[det]-x[2])*(x[det]-x[2]) + (y[det]-y[2])*(y[det]-y[2]);

odp=sqrt(p);
rdetr2=sqrt(q);
ad=sqrt(q-p);
}

void find_h()
{
opd=odp+sameside*(r[det]-r[2]);

if(opd<0) opd=0-opd;
h=opd/co;
}

#include <bits/stdc++.h>
#define pi acos(-1.0)
typedef double dl;
using namespace std;

struct c{ dl x,y,r; };

dl cm(c a, c b)
{
    dl d;
    d=sqrt((a.x - b.x)*(a.x - b.x) + (a.y - b.y)*(a.y - b.y));

    if(d >= a.r+b.r) return 0;
    else if( a.x-a.r>=b.x-b.r && a.x+a.r<=b.x+b.r ) return pi*a.r*a.r;
    else if( b.x-b.r>=a.x-a.r && b.x+b.r<=a.x+a.r ) return pi*b.r*b.r;

    dl an1,an2;

    an1 = 2*acos((a.r*a.r + d*d - b.r*b.r)/(2*a.r*d));
    an2 = 2*acos((b.r*b.r + d*d - a.r*a.r)/(2*b.r*d));

    return 0.5*(a.r*a.r*(an1-sin(an1)) + b.r*b.r*(an2-sin(an2)));
}


int main()
{
    c cir[4];

    int i,j,k;
    int d,in[4];

    scanf("%d",&d);
    for(j=0;j<2;j++)
    {
        cir[j].y=0;
        cir[j+2].y=0;
        cir[j].x=0;
        cir[j+2].x=d;
    }
    for(i=0;i<4;i++) scanf("%d",&in[i]);

    cir[0].r=in[0];
    cir[1].r=in[1];

    cir[2].r=in[2];
    cir[3].r=in[3];

    dl ans = pi*cir[1].r*cir[1].r + pi*cir[3].r*cir[3].r - cm(cir[1],cir[3]);

    ans -= pi*cir[0].r*cir[0].r + pi*cir[2].r*cir[2].r - cm(cir[0],cir[3]) - cm(cir[2],cir[1]) + cm(cir[0],cir[2]);
    printf("%0.7lf\n",ans);
    return 0;
}

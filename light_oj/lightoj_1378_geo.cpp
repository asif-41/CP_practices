#include <bits/stdc++.h>
#define inp() freopen("input.txt","r",stdin)
#define out() freopen("output.txt","w",stdout)
#define pi acos(-1.0)
#define precise 1e-8
using namespace std;

struct circle{ double x,y,r; };
circle le,ri,mi;

void thik_kor()
{
        double edit;

        if(le.x-le.r > ri.r+ri.x) swap(le,ri);
        if(le.y-le.r > ri.y-ri.r)
        {
            le.x = ri.x + (ri.x-le.x);
            mi.x = ri.x + (ri.x-mi.x);
            swap(le,ri);
        }
}

double dist(circle a, circle b)
{
    return sqrt((a.x-b.x)*(a.x-b.x) + (a.y-b.y)*(a.y-b.y));
}

int main()
{
    int t,q;
    scanf("%d",&t);

    for(q=1;q<=t;q++)
    {
        scanf("%lf %lf %lf",&le.x,&le.y,&le.r);
        scanf("%lf %lf %lf",&ri.x,&ri.y,&ri.r);
        scanf("%lf %lf %lf",&mi.x,&mi.y,&mi.r);

        thik_kor();

        double ya,xa,ang1,ang2;
        double dlm,dlr,dmr;

        dlm=dist(le,mi);
        dlr=dist(le,ri);
        dmr=dist(mi,ri);

        ang1 = atan( (le.y-ri.y)/(le.x-ri.x) ) - asin( (ri.r-le.r) / dlr);
        ang2 = acos(0.0) - atan( (le.y-mi.y)/(le.x-mi.x) );

        ya = (dlm*cos(ang1 + ang2) + le.r - mi.r) / cos(ang1);

        if(ang1 < precise) xa=0;
        else xa = ( dlm*sin(ang1+ang2) - sqrt(4*le.r*mi.r) - (ya*sin(ang1)) ) /(2*pi*mi.r);

        printf("Case %d: %0.6lf\n",q,ya+xa);
    }
    return 0;
}

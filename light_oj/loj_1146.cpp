#include <bits/stdc++.h>
#define inp() freopen("input.txt","r",stdin)
#define out() freopen("output.txt","w",stdout)
#define point pair<dl,dl>
#define x first
#define y second
#define mp make_pair
#define precise 1e-10
using namespace std;
typedef double dl;

struct seg{ point s,e; } A,B;

dl dist(point a,point b)
{
    return sqrt((a.x - b.x)*(a.x - b.x) + (a.y - b.y)*(a.y - b.y));
}

dl fnd(seg A,seg B,point a)
{
    point b;
    dl r;

    if(abs(A.e.x-A.s.x) < precise && abs(A.e.y-A.s.y) < precise) r=0;
    else if(abs(A.e.x-A.s.x) < precise) r = (a.y-A.s.y)/(A.e.y-A.s.y);
    else if(abs(A.e.y-A.s.y) < precise) r = (a.x-A.s.x)/(A.e.x-A.s.x);
    else r = (a.y-A.s.y)/(A.e.y-A.s.y);

    b.x = B.s.x + r*(B.e.x-B.s.x);
    b.y = B.s.y + r*(B.e.y-B.s.y);

    return dist(a,b);
}
dl ter(point left,point right)
{
    if(abs(right.x - left.x) < precise && abs(right.y - left.y) < precise) return fnd(A,B,left);

    dl distl,distr;
    point l3,r3;

    l3=mp( (2*left.x + right.x)/3.0 , (2*left.y + right.y)/3.0 );
    r3=mp( (left.x + 2*right.x)/3.0 , (left.y + 2*right.y)/3.0 );

    distl=fnd(A,B,l3);
    distr=fnd(A,B,r3);

    if (distr > distl) return ter(left,r3);
    else return ter(l3,right);
}

int main()
{
    inp();
    out();

    int t,q;
    scanf("%d",&t);

    for(q=1;q<=t;q++)
    {
        scanf("%lf %lf %lf %lf",&A.s.x,&A.s.y,&A.e.x,&A.e.y);
        scanf("%lf %lf %lf %lf",&B.s.x,&B.s.y,&B.e.x,&B.e.y);

        dl ans=ter(A.s,A.e);

        printf("Case %d: %0.6lf\n",q,ans);
    }
    return 0;
}

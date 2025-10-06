#include <bits/stdc++.h>
using namespace std;
typedef double dl;

struct circle   {   dl x,y,r; };
double dis(circle a,circle b) { return sqrt((a.x-b.x)*(a.x-b.x) + (a.y-b.y)*(a.y-b.y)); }

int main()
{
int pp,q;
scanf("%d",&pp);

for(q=1;q<=pp;q++)
{
circle o,t,f;
double tp,tk,h,p,ans;

scanf("%lf %lf %lf",&o.x,&o.y,&o.r);
scanf("%lf %lf %lf",&t.x,&t.y,&t.r);
scanf("%lf %lf %lf",&f.x,&f.y,&f.r);

if(o.y - o.r > t.y - t.r) swap(o,t);
if(o.x > t.x) t.x += 2*(o.x-t.x);
if(o.x > f.x) f.x += 2*(o.x-f.x);

tp=asin((f.x - o.x)/dis(o,f));
if(f.y < o.y) tp=acos(-1.0)-tp;

tk= atan((t.y-o.y)*1.0/(t.x-o.x)) - asin((t.r-o.r)/dis(o,t));

h=(dis(o,f)*cos(tp+tk) + o.r - f.r)/cos(tk);
p=(dis(o,f)*sin(tp+tk) - sqrt(4*o.r*f.r) - h*sin(tk)) / (2*f.r*acos(-1.0));

if(o.y - o.r == t.y - t.r) ans=h;
else ans=p+h;

printf("Case %d: %lf\n",q,ans);
}
return 0;
}

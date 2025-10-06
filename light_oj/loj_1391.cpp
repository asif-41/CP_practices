#include<bits/stdc++.h>
#define inp() freopen("input.txt","r",stdin)
#define out() freopen("output.txt","w",stdout)
#define EPS 1e-8
#define pi acos(-1.0)
#define inf 999999999
using namespace std;

int n;
double v[105],d,t;

int check(double ang)
{
    double iang,rang,x,k,p;
    int i;

    x=0;
    t=0;
    iang=ang;

    for(i=0;i<n;i++)
    {
        x += 100*tan(iang);
        t += (100/cos(iang))/v[i];

        if(i==n-1) continue;

        k=v[i]/v[i+1];
        p=sin(iang)/k;

        if(abs(p) > 1)
        {
            t=inf;
            return 1;
        }
        iang=asin(p);
    }

    if(x < d) return -1;
    else return 1;
}

double solve()
{
    double lo,hi,mi,ans;
    int st,h;

    st=50;
    lo=0;
    ans=inf;
    hi=atan(d/100);

    while(st--)
    {
        mi=(lo+hi)/2;
        h=check(mi);

        if(h==1)
        {
            hi=mi;
            ans=min(ans,t);
        }
        else if(h==-1) lo=mi;
    }
    return ans;
}

int main()
{
    inp();
    out();

    int t,q;
    scanf("%d",&t);

    for(q=1;q<=t;q++)
    {
        scanf("%d %lf",&n,&d);
        for(int i=0;i<n;i++) scanf("%lf",&v[i]);

        double ans;
        ans=solve();

        printf("Case %d: %0.9lf\n",q,ans);
    }
    return 0;
}

#include <bits/stdc++.h>
#define inp() freopen("input.txt","r",stdin)
#define out() freopen("output.txt","w",stdout)
#define pb push_back
#define b begin
#define e end
#define s size
using namespace std;
typedef long long ll;

ll mlim;
vector <ll> l,vl,r;

void genl(ll v,ll st)
{
    if(st==12) return ;

    l.pb(v*10 + 4);
    l.pb(v*10 + 7);

    genl(v*10 + 4,st+1);
    genl(v*10 + 7,st+1);
}

void genvl(int p,ll cv)
{
    if(p==l.s())
    {
        vl.pb(cv);
        return ;
    }
    else if(cv > (mlim/l[p]))
    {
        vl.pb(cv);
        return ;
    }

    ll j,nv;

    j=1;
    for(;;)
    {
        nv=cv*j;
        if(cv > (mlim / j)) break;

        genvl(p+1,nv);
        j *= l[p];
    }
}

void edit()
{
    int i;
    ll pr;

    r.pb(1);
    pr=-1;

    for(i=1;i<vl.s();i++)
    {
        r.pb(r[i-1]);

        if(vl[i]==pr) r[i]++;
        else pr=vl[i];
    }
    r.pb(r[vl.s() - 1]);
}

void precalc()
{
    genl(0,0);
    sort(l.b(),l.e());

    mlim=1000000000005;
    genvl(0,1);
    sort(vl.b(),vl.e());

    edit();
}


int main()
{
    inp();
    out();
    precalc();

    int t,q;
    scanf("%d",&t);

    for(q=1;q<=t;q++)
    {
        ll u,v,ans,i,j;
        scanf("%lld %lld",&u,&v);

        i=upper_bound(vl.b(),vl.e(),v) - vl.b();
        j=upper_bound(vl.b(),vl.e(),u-1) - vl.b();

        ans=(i-r[i]) - (j-r[j]);
        if(u==1) ans--;

        printf("Case %d: %lld\n",q,ans);
    }
    return 0;
}

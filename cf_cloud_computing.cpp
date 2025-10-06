//http://codeforces.com/contest/1070/problem/C
#include <bits/stdc++.h>
#define in() freopen("input.txt","r",stdin)
#define out() freopen("output.txt","w",stdout)
#define pi pair<ll,ll>
#define f first
#define s second
#define vc vector<pi>
#define pb push_back
#define mp make_pair
using namespace std;
typedef long long ll;

struct inp { ll L,R,C,P; };
struct node{ ll tc,tp,ph; };
node tr[4000000];

void ins(int n,int L,int R,ll cnt,ll pr)
{
    if(pr>R || pr<L) return ;
    else if(L==R)
    {
        tr[n].tc += cnt;
        tr[n].tp += cnt*pr;
        tr[n].ph =  pr;
        return ;
    }
    int m,nn;

    m=(L+R)/2;
    nn=n*2;

    ins(nn,L,m,cnt,pr);
    ins(nn+1,m+1,R,cnt,pr);

    tr[n].tc = tr[nn].tc + tr[nn+1].tc;
    tr[n].tp = tr[nn].tp + tr[nn+1].tp;
}

void rem(int n,int L,int R,ll cnt,ll pr)
{
    if(pr>R || pr<L) return ;
    if(L==R)
    {
        tr[n].tc -= cnt;
        tr[n].tp -= (cnt*pr);
        return ;
    }
    int m,nn;

    m=(L+R)/2;
    nn=n*2;

    rem(nn,L,m,cnt,pr);
    rem(nn+1,m+1,R,cnt,pr);

    tr[n].tc = tr[nn].tc+tr[nn+1].tc;
    tr[n].tp = tr[nn].tp+tr[nn+1].tp;
}

ll query(int n,int L,int R,ll k)
{
    if(tr[n].tc < k) return tr[n].tp;
    else if(L==R) return k*tr[n].ph;

    int m,nn;
    ll ret;

    m=(L+R)/2;
    nn=n*2;

    ret=query(nn,L,m,k);
    if(tr[nn].tc < k) ret += query(nn+1,m+1,R,k-tr[nn].tc);
    return ret;
}

int main()
{
     ll N,M,K;
     scanf("%lld %lld %lld",&N,&K,&M);

     int i,j;
     ll ans,m=-1;

     inp info[M+5];
     vc st[N+2],en[N+2];

     for(i=0;i<M;i++)
     {
         scanf("%lld %lld %lld %lld",&info[i].L,&info[i].R,&info[i].C,&info[i].P);

         st[ info[i].L ].pb( mp( info[i].C , info[i].P ) );
         en[ info[i].R+1 ].pb( mp( info[i].C , info[i].P ) );
         m=max(m,info[i].P);
     }

     ans=0;
     memset(tr,0,sizeof(tr));

     for(i=1;i<=N;i++)
     {
         for(j=0;j<st[i].size();j++) ins(1,1,m,st[i][j].f,st[i][j].s);
         for(j=0;j<en[i].size();j++) rem(1,1,m,en[i][j].f,en[i][j].s);

         ans += query(1,1,m,K);
     }
     printf("%lld\n",ans);
     return 0;
}

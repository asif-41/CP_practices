#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int st,l;
ll num[35],w;
vector<ll> info[2];

void subset(int i,ll cv,int r)
{
    if(cv + num[st+i] > w) return ;
    else if(st+i==l) return ;

    info[r].push_back(cv+num[st+i]);

    subset(i+1,cv+num[st+i],r);
    subset(i+1,cv,r);
}

int main()
{
    int t,q;
    scanf("%d",&t);

    for(q=1;q<=t;q++)
    {
        info[0].clear();
        info[1].clear();

        int n;
        scanf("%d %lld",&n,&w);

        int cn=0;
        ll k,ans;
        int i,j;

        for(i=0;i<n;i++)
        {
            scanf("%lld",&k);
            if(k <= w) num[cn++]=k;
        }
        sort(num,num+cn);

        st=0; l=cn/2;
        subset(0,0,0);

        st=l; l=cn;
        subset(0,0,1);

        sort(info[0].begin(),info[0].end());
        sort(info[1].begin(),info[1].end());

        ans=info[0].size() + info[1].size();

        j=info[1].size() - 1;
        for(i=0;i<info[0].size();i++)
        {
            for(; j>=0 ; j--)
            {
                if(info[0][i] + info[1][j] <= w) break;
            }
            ans += (j+1);

            if(j+1 == 0) break;
        }
        printf("Case %d: %lld\n",q,ans+1);
    }
    return 0;
}

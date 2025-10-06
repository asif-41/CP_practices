#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n,val;
int st,en;
vector<int> coin,sub[2];

void subset(int i,int pv,int p)
{
    if(st+i==en) return ;
    if(pv+coin[st+i] > val) return ;

    sub[p].push_back(pv + coin[st+i]);

    subset(i+1,pv,p);
    subset(i+1,pv+coin[st+i],p);

    if(pv + 2*coin[st+i] <= val)
    {
        sub[p].push_back(pv + coin[st+i]*2);
        subset(i+1,pv+2*coin[st+i],p);
    }
}

int main()
{
    freopen("input.txt","r",stdin);
    freopen("output.txt","w",stdout);

    int t,q;
    scanf("%d",&t);

    for(q=1;q<=t;q++)
    {
        coin.clear();
        sub[0].clear();
        sub[1].clear();

        int i,j,k;
        scanf("%d %d",&n,&val);

        for(i=0;i<n;i++)
        {
            scanf("%d",&k);
            if(k<=val) coin.push_back(k);
        }
        sort(coin.begin(),coin.end());

        st=0; en=coin.size() /2;
        subset(0,0,0);

        st=en; en=coin.size();
        subset(0,0,1);
/*
            sort(sub[0].begin(),sub[0].end());
            sort(sub[1].begin(),sub[1].end());

        for(i=0;i<sub[0].size();i++)
            printf("%d\n",sub[0][i]);
        printf("\n");
        for(i=0;i<sub[1].size();i++)
            printf("%d\n",sub[1][i]);
        printf("\n");
*/
        printf("Case %d: ",q);

            int paisi=0;
            sub[0].push_back(0);
            sub[1].push_back(0);
            sort(sub[1].begin(),sub[1].end());

            for(i=0;i<sub[0].size();i++)
            {
                if(paisi != 0) break;

                k=val-sub[0][i];
                if( *(upper_bound(sub[1].begin(),sub[1].end(),k) - 1) == k ) paisi=1;
            }
            if(paisi!=0) printf("Yes\n");
            else printf("No\n");
    }
    return 0;
}

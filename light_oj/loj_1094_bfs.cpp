#include <bits/stdc++.h>
using namespace std;

typedef vector<int> vc;
typedef vector<pair<int,int> > vpc;
typedef vector<int>::iterator it;
typedef vector<pair<int,int> >::iterator itp;

void bfs(int node,vc v[],vc w[]);

int ans,far;

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int t,q;
scanf("%d",&t);

for(q=1;q<=t;q++)
{
int n,i,j,k;
scanf("%d",&n);
printf("Case %d: ",q);

vc v[n],w[n];
for(i=0;i<n-1;i++)
    {
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);

    v[a].push_back(b);
    v[b].push_back(a);
    w[a].push_back(c);
    w[b].push_back(c);
    }

ans=-1;
far=-1;
bfs(0,v,w);

ans=-1;
bfs(far,v,w);
bfs(far,v,w);

printf("%d\n",ans);
}
return 0;
}

void bfs(int node,vc v[],vc w[])
{
it b,ww;
vpc chk;
vc no;

int f,s,i,k;
chk.push_back(make_pair(node,0));
no.push_back(-1);

for(i=0;i<chk.size();i++)
    {
        f=chk[i].first;
        s=chk[i].second;
    for(b=v[f].begin(),ww=w[f].begin();b<v[f].end();b++,ww++)
        {
        if(*b == no[i]) continue;

        k= *ww + s;
        chk.push_back(make_pair(*b,k));
        no.push_back(f);

        if(k > ans) { ans=k; far=*b; }
        }
    }
}

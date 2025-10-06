#include <bits/stdc++.h>
using namespace std;

typedef vector<int> vc;
typedef vector<pair<int,int> > vcp;
typedef vector<int>::iterator it;

int ans[30005],far,maximum;
void bfs(int node,vc v[],vc w[]);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int t,q;
scanf("%d",&t);

for(q=1;q<=t;q++)
{
int n,i;
scanf("%d",&n);
printf("Case %d:\n",q);

vc v[n],w[n];
int a,b,c;

for(i=0;i<n-1;i++)
    {
    scanf("%d %d %d",&a,&b,&c);

    v[a].push_back(b);
    v[b].push_back(a);
    w[a].push_back(c);
    w[b].push_back(c);

    ans[i]=0;
    }
    ans[n-1]=0;


maximum=-1;
far=-1;
bfs(0,v,w);

maximum=-1;
bfs(far,v,w);

maximum=-1;
bfs(far,v,w);

for(i=0;i<n;i++) printf("%d\n",ans[i]);

}
return 0;
}

void bfs(int node,vc v[],vc w[])
{
vc no;
vcp chk;
it a,b,c;
int i,j,k,f,s;

chk.push_back(make_pair(node,0));
no.push_back(-1);

for(i=0;i<chk.size();i++)
    {

    f=chk[i].first;
    s=chk[i].second;

    for(a=v[f].begin(),b=w[f].begin();a<v[f].end();a++,b++)
        {
        if(*a == no[i]) continue;

        k=s + *b;
        if(k > maximum) { maximum=k; far=*a; }
        if(k > ans[*a]) ans[*a]=k;

        no.push_back(f);
        chk.push_back(make_pair(*a,k));
        }
    }
}

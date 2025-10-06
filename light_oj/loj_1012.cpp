#include <bits/stdc++.h>
#define inp() freopen("input.txt","r",stdin)
#define out() freopen("output.txt","w",stdout)
#define pos pair<int,int>
#define x first
#define y second
#define mp make_pair
#define inf 999999999
typedef long long ll;
using namespace std;

int m,n;
pos pr;
char cell[25][25];

void in()
{
    int i,j,k;

    for(i=0;i<=n+1;i++) cell[0][i]='|' , cell[m+1][i]='|';
    for(i=1;i<=m;i++) scanf("%s",cell[i]);

    for(i=1;i<=m;i++)
    {
        for(j=n;j>=1;j--) cell[i][j]=cell[i][j-1];
        cell[i][0]='|',cell[i][n+1]='|';
    }
    m++,n++;

    pr=mp(-1,-1);
    for(i=0;i<=m;i++)
        {
            for(j=0;j<=n;j++)
            {
                if(cell[i][j]=='@')
                {
                    pr=mp(j,i);
                    break;
                }
            }
            if(pr.x != -1) break;
        }
}

int ch(pos p)
{
    if(cell[p.y][p.x]=='|' || cell[p.y][p.x]=='#') return 0;
    else return 1;
}

int bfs(pos p)
{
    int i,j,k,ans=0;
    pos ha,nha;
    int level[25][25];

    memset(level,-1,sizeof(level));

    queue<pos> Q;
    Q.push(p);
    level[p.x][p.y]=0;

    while(!Q.empty())
    {
        ha=Q.front();
        Q.pop();
        ans++;

        nha=mp(ha.x+1,ha.y);
        if(ch(nha) && level[nha.x][nha.y] == -1)
        {
            Q.push(nha);
            level[nha.x][nha.y]=level[ha.x][ha.y]+1;
        }
        nha=mp(ha.x-1,ha.y);
        if(ch(nha) && level[nha.x][nha.y] == -1)
        {
            Q.push(nha);
            level[nha.x][nha.y]=level[ha.x][ha.y]+1;
        }
        nha=mp(ha.x,ha.y+1);
        if(ch(nha) && level[nha.x][nha.y] == -1)
        {
            Q.push(nha);
            level[nha.x][nha.y]=level[ha.x][ha.y]+1;
        }
        nha=mp(ha.x,ha.y-1);
        if(ch(nha) && level[nha.x][nha.y] == -1)
        {
            Q.push(nha);
            level[nha.x][nha.y]=level[ha.x][ha.y]+1;
        }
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
        scanf("%d %d",&n,&m);
        in();

        int i,j,k;
        k=bfs(pr);

        printf("Case %d: %d\n",q,k);

    }
    return 0;
}

#include <stdio.h>

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int node;
for(;;)
{
scanf("%d",&node); if(node==0) break;

int edge,i,j,a,b;
int adj[205][205],color[250],adj_cnt[250],var[250],invar[250];

for(i=0;i<250;i++) adj_cnt[i]=0,color[i]=-1,invar[i]=0;

scanf("%d",&edge);
for(i=0;i<edge;i++)
    {
    scanf("%d %d",&a,&b);

    adj[a][adj_cnt[a]]=b;    adj[b][adj_cnt[b]]=a;
    adj_cnt[a]++;    adj_cnt[b]++;
    }
/*
for(i=0;i<node;i++)
    {
    printf("%d node:: ",i);
    for(j=0;j<adj_cnt[i];j++) printf("%d ",adj[i][j]);
    printf("\n");
    }
*/
//change now!!
color[0]=0;
invar[0]=1;
int clr=0;
int st=0;
int end=adj_cnt[0];
int clr_chng_cnt=adj_cnt[0]-1;
int k=0;
int ok=1;

//color selected for level 1
for(i=0;i<adj_cnt[0];i++) var[i]=adj[0][i],invar[adj[0][i]]=1,color[adj[0][i]]=1;

for(i=st;i<end;i++)
    {
    for(j=0;j<adj_cnt[var[i]];j++)
        {

        if(color[adj[var[i]][j]] != -1 && color[adj[var[i]][j]]!=clr)   { ok=0; break; }
        else if(invar[adj[var[i]][j]]==0) {
                                       color[adj[var[i]][j]]=clr;
                                       invar[adj[var[i]][j]]=1;
                                       var[end]=adj[var[i]][j];
                                       end++; k++; }
        }

    //printf("%d %d %d\n",var[i],clr_chng_cnt,clr);
    if(i==clr_chng_cnt) { clr=1-clr; clr_chng_cnt=clr_chng_cnt+k; k=0; }

    }

//for(i=0;i<end;i++) printf("%d ",color[i]);
//printf("\n%d\n",end);

if(ok==1) printf("BICOLORABLE.\n");
else if(ok==0) printf("NOT BICOLORABLE.\n");
}
return 0;
}

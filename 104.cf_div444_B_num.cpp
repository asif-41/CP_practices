//http://codeforces.com/contest/887/problem/B

#include <stdio.h>
#include <string.h>
int main()
{
freopen("input.txt","r",stdin);

int i,j,k,l,n,a,b,c,pa,pb,pc,num[10][17],nm_cnt[10],ok;
scanf("%d",&n);

for(i=0;i<10;i++)
    {
    nm_cnt[i]=0;
    for(j=0;j<17;j++) num[i][j]=0;
    }

for(i=0;i<n;i++)
    {
    for(j=0;j<6;j++)
        {
        scanf("%d",&k);
        num[k][nm_cnt[k]]=i+1;
        nm_cnt[k]++;
        }
    }
/*
for(i=0;i<10;i++)
    {
    printf("num %d cnt %d pos ",i,nm_cnt[i]);
    for(j=0;j<nm_cnt[i];j++) printf("%d ",num[i][j]);
    printf("\n");
    }
*/
for(i=1;i<10;i++)
    {
    if(nm_cnt[i]==0) { printf("%d\n",i-1); return 0; }
    }

for(i=10;i<=99;i++)
    {
    a=i % 10; b=i / 10;
    ok=0;
    for(j=0;j<nm_cnt[a];j++)
        {
        pa=num[a][j];
        for(k=0;k<nm_cnt[b];k++)
            {
            pb=num[b][k];

            if(pb!=pa) { ok=1; break; }
            }
        if(ok==1) break;
        }
    if(ok==0) { printf("%d\n",i-1); return 0; }
    }

return 0;
}

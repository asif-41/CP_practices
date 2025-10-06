//http://codeforces.com/contest/808/problem/B
#include <stdio.h>

int main()
{
freopen("input.txt","r",stdin);
//freopen("output2.txt","w",stdout);

int i,days,wk;
scanf("%d %d",&days,&wk);

double k=0,v=0,rec[days],fin=0,week; week=wk;

for(i=0;i<wk;i++)
    {
    scanf("%lf",&rec[i]); k=k+rec[i];
    }
    fin=fin+k; v++;

for(i=wk;i<days;i++)
    {
    scanf("%lf",&rec[i]);
    k=k+rec[i]-rec[i-wk];
    fin=fin+k; v++;
    }
printf("%0.10lf\n",fin/v);

return 0;
}

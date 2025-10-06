//http://codeforces.com/contest/665/problem/A

#include <stdio.h>
#include <math.h>
int up,d;

void set_up(int min, int need1, int diff2)
{
min=min-300;
up=min+need1;
if(up % diff2 == 0) up=up-diff2;
else up=up-(up % diff2);

if(up>1139) { up=1139/diff2; up=up*diff2; }
}

void set_do(int min, int need2, int diff2)
{
min=min-300;
d=min-need2;
if(d<0) d=0;
else if (d % diff2 == 0) d=d+diff2;
else d=d+diff2 - (d % diff2);

}

int main()
{

int m,diff1,diff2,need1,need2,strt_h,strt_m;
scanf("%d %d",&diff1,&need1);
scanf("%d %d",&diff2,&need2);
scanf("%d:%d",&strt_h,&strt_m);

m=strt_h * 60 + strt_m;

set_up(m,need1,diff2);
set_do(m,need2,diff2);

int ans;
if(up % diff2 == 0) ans=1;
ans=ans+(up/diff2)-(d/diff2);
printf("%d\n",ans);


return 0;
}

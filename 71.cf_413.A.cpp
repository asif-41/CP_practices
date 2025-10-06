//http://codeforces.com/contest/799/problem/A

#include <stdio.h>
#include <algorithm>
#include <math.h>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);
//freopen("output2.txt","w",stdout);

int need,same,time,bld;
scanf("%d %d %d %d",&need,&time,&same,&bld);

int y=0;
int step,mod,k=0;

mod=need % same;
if(mod>0) k=1;
step=k+(need / same);

if(step==1) y=0;
else if(step==2 && bld>=time) y=0;
else
    {
    //step_remaining before building
    int step_rem;
    step_rem=step-(bld/time);

    if(step_rem>1) y=1;
    else y=0;
    }

printf("tot: %d same: %d time: %d step: %d bld: %d\n",need,same,time,step,bld);
if(y==1) printf("YES\n");
else printf("NO\n");

return 0;
}

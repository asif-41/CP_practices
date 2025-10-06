//http://codeforces.com/contest/900/problem/B

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);

int l,h,div,find;
scanf("%d %d %d",&l,&h,&find);

int i,j,done=0;

for(i=1;i<=h;i++)
    {
    l=l*10;
    div=l/h;

    j=div;
    l=l % h;
    if(j==find) { printf("%d\n",i); done=1; break; }
    }

if(done==0) printf("-1\n");

return 0;
}

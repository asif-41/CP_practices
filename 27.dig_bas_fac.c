//http://lightoj.com/volume_showproblem.php?problem=1045

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

double l[1000005];

void c()
{
int i;
for(i=1;i<=1000001;i++)     l[i]=l[i-1]+log(i);
}

int main()
{
int p,q; scanf("%d",&p);

//for(p=0;p<=1000000;p++) l[p]=0;
memset(l,0,1000002);

c();

for(q=0;q<p;q++)
{
int a,b;
double ans,f;
scanf("%d %d",&a,&b);


ans=l[a]/log(b);
f=ceil(ans);

if(f==ans) f++;
printf("Case %d: %0.0lf\n",q+1,f);



}
return 0;
}

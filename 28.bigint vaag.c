//http://lightoj.com/volume_showproblem.php?problem=1214

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{
int p,q; scanf("%d",&q);

for(p=0;p<q;p++)
{
char s[205];
long long int d,m,i,j,k=0,n_s,n_v,le,vag; scanf("%s %lld",&s,&vag);

le=strlen(s);

if(s[0]=='-') { n_s=1; i=1; }
else { n_s=0; i=0; }
if(vag<0) n_v=1;
else n_v=0;

for(;i<le;i++)
     {
     k=k*10+(s[i] - 48);
     m=k % vag;  k=m;
     }

if(m!=0)  {
if(n_s==1 && n_v==1) m=fabs(vag)-m;
else if(n_s==1) m=vag-m; }

if(m==0) printf("Case %d: divisible\n",p+1);
else printf("Case %d: not divisible\n",p+1);

}

return 0;
}

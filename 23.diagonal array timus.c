//http://acm.timus.ru/problem.aspx?space=1&num=1319

#include <stdio.h>
#include <math.h>
#include <algorithm>
using namespace std;

int main()
{
int n; scanf("%d",&n);
int ara[n][n];
int l_s,p_d=0,c,d,c_s=n,v=1,o,i,k,j;

o=2*n - 1;

for(i=0;i<o;i++)
{
if(i<n) { l_s=0; p_d++; c_s--;}
else { l_s++; p_d--; c_s=0; }


c=l_s; d=c_s;
for(k=0;k<p_d;k++,d++,c++,v++)
     {
     ara[c][d]=v;
     }
}

for(i=0;i<n;i++)
     {
     for(j=0;j<n;j++) printf("%d ",ara[i][j]); printf("\n");
     }

return 0;
}

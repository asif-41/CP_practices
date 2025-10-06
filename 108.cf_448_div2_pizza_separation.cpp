//http://codeforces.com/contest/895/problem/A

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);

int n;
scanf("%d",&n);

int i,j,k,done=0,min=365,angle[n],val[360][360];

for(i=0;i<n;i++) scanf("%d",&angle[i]);

for(i=0;i<n;i++)
    {
    for(j=i;j<n;j++)
        {
        if(j==i) val[i][j]=angle[i];
        else val[i][j]=angle[j]+val[i][j-1];

        k=val[i][j]-(360-val[i][j]);
        if(k<0) k=0-k;

        if(k<min) min=k;
        if(min==0) { min=0; done=1; break; }
        }

    if(done==1) break;
    }
printf("%d\n",min);

return 0;
}

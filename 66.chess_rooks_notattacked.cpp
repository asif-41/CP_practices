//http://codeforces.com/contest/701/problem/B

#include <stdio.h>
#include <map>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);

map <long long int,long long int> ocu_x;
map <long long int,long long int> ocu_y;
map <long long int,long long int> p_x;
map <long long int,long long int> p_y;
long long int n,m,i,j,k;
scanf("%lld %lld",&n,&m);

long long int num,oc_x=0,oc_y=0;
for(i=0;i<100000;i++) { ocu_x[i]=0; ocu_y[i]=0; }

scanf("%lld %lld",&p_x[0],&p_y[0]);
num=(n-1)*(n-1);
printf("%lld ",num);
    oc_y++; oc_x++;
    ocu_y[p_y[0]-1]=1;
    ocu_x[p_x[0]-1]=1;

for(i=1;i<m;i++)
{
scanf("%lld %lld",&p_x[i],&p_y[i]);

if(ocu_x[p_x[i]-1]==1 && ocu_y[p_y[i]-1]==1) {  }
else if(ocu_x[p_x[i]-1]==1)
    {
    oc_y++;
    ocu_y[p_y[i]-1]=1;
    }
else if(ocu_y[p_y[i]-1]==1)
    {
    oc_x++;
    ocu_x[p_x[i]-1]=1;
    }
else
    {
    oc_y++; oc_x++;
    ocu_y[p_y[i]-1]=1;
    ocu_x[p_x[i]-1]=1;
    }

num=(n-oc_x)*(n-oc_y);
printf("%lld ",num);
}

return 0;
}

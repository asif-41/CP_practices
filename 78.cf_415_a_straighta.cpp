//http://codeforces.com/contest/810/problem/A
#include <stdio.h>
#include <math.h>
#include <string.h>
#include <map>
#include <algorithm>
using namespace std;

int main()
{
int n,k; scanf("%d %d",&n,&k);
int num[k];
int i,j,sum=0,x;
for(i=0;i<n;i++) { scanf("%d",&num[i]); sum=sum+num[i]; }

x=(2*(k*n - sum)) - n;
printf("%d\n",x);

return 0;
}

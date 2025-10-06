//http://codeforces.com/contest/805/problem/C
#include <stdio.h>

int main()
{
int n; scanf("%d",&n);

int i,ans;
if(n % 2 == 0) ans=(n / 2) -1;
else ans=n/2;
printf("%d\n",ans);

return 0;
}

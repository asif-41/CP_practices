//http://codeforces.com/contest/805/problem/B
#include <stdio.h>

int main()
{
int n; scanf("%d",&n);
int i,j,k;

j=n/2;
for(i=0;i<j;i++)
    {
    if(i % 2 ==0) printf("aa");
    else printf("bb");
    }
if(n % 2==1)
    {
    if(j % 2 == 1) printf("b\n");
    else printf("a\n");
    }
return 0;
}

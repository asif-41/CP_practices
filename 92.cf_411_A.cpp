//http://codeforces.com/contest/805/problem/A
#include <stdio.h>

int main()
{
int a,b; scanf("%d %d",&a,&b);
int k;
k=b-a;

if(k+1>=4) printf("2\n");
else if(k==0 || k==1) printf("%d\n",a);
else if(k==2)
    {
    if(a % 2 ==0) printf("2\n");
    else printf("%d\n",a);
    }
return 0;
}

//http://codeforces.com/contest/798/problem/C
#include <stdio.h>
#include <algorithm>
using namespace std;

int gc(int a,int b)
{
int i,x=a,y=b,z;
for(i=0;;)
    {
    z=x % y;
    if(z==0) return y;
    else { x=y; y=z; }
    }
}

int main()
{
//freopen("input.txt","r",stdin);
int n; scanf("%d",&n);
int cn=0,a,b,i,num[n],gcd;

scanf("%d",&num[0]); gcd=num[0];
for(i=1;i<n;i++)
    {
    scanf("%d",&num[i]);
    gcd=gc(gcd,num[i]);
    }
if(gcd>1) { printf("YES\n0\n"); return 0; }

for(i=0;i<n-1;i++)
    {
    a=num[i]; b=num[i+1];
    if(a % 2==1 && b % 2==1)
        {
        cn++; num[i]=a-b; num[i+1]=a+b;
        }
    else if(a % 2==1 && b % 2==0)
        {
        cn=cn+2; num[i]=0-(2*b); num[i+1]=2*a;
        }
    else if(a % 2==0 && b % 2==1 && i==n-2)
        {
        cn=cn+2;
        }
    }
printf("YES\n%d\n",cn);

return 0;
}

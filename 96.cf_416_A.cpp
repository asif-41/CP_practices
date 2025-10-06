//http://codeforces.com/contest/811/problem/0
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <map>
#include <algorithm>
using namespace std;
int main()
{
int a,b; scanf("%d %d",&a,&b);
int p,i,q,j,rema,remb; p=sqrt(a); q=sqrt(b);

if(p<q) j=p-1;
else j=q-1;

rema=a-j*j;
remb=b-j*(j+1);

for(i=2*j + 1;;i=i+2)
    {
    rema=rema-i;
    if(rema<0) { printf("Vladik\n",rema); break; }
    remb=remb-i-1;
    if(remb<0) { printf("Valera\n"); break; }
    }

return 0;
}

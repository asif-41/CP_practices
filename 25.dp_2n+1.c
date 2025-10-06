//http://acm.timus.ru/problem.aspx?space=1&num=1079

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

int a[100005];

int c(int n)
{ int i,j,k,l;

if(n==1) return 1;
else if(n % 2 ==0)
     {
     i=n/2;
     if(a[i]>0) return a[n]=a[i];
     else return a[n]=c(i);
     }
else
     {
     i=n/2; j=n+1;
     if(a[i]>0)
          {
          if(a[j]>0) return a[n]=a[i]+a[j];
          else return a[n]=a[i]+c(j);
          }
     else
          {
          if(a[j]>0) return a[n]=c(i)+a[j];
          else return a[n]=c(i)+c(j);
          }
     }
}

int main()
{
int p;
memset(a,0,100005);

a[0]=0; a[1]=1;
for(p=0;;p++)
{
int n; scanf("%d",&n);

if(n==0) break;

int i,j,m=0;

for(i=1;i<=n;i=i+2)
{ j=c(i);

//printf("::%d %d\n",j,i);

if(j>m) m=j;
}
printf("%d\n",m);


}

return 0;
}

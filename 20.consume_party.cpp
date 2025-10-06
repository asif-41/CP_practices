//http://acm.hust.edu.cn/vjudge/problem/viewProblem.action?id=12428

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{
int p,q;
int n,s,d;

scanf("%d %d",&n,&s);

d=s/2;
int a[n],i,j=0,k,w,cnt=0;

for(i=0;i<n;i++) {
               scanf("%d",&a[i]);
               if(a[i]<= d)  j++;
                 }

cnt=j*(j-1)/2;

sort(a,a+n);

/*
for(i=0;i<n;i++) printf("%d ",a[i]);
printf("\n%d\n",j);*/

for(i=j;i<n;i++)
     {
     for(k=0;k<j;k++)
          { w=a[i]+a[k];
          //printf("%d %d %d\n",i,k,w);

          if(w<=s) cnt++;
          else break;
          } //printf("\n");
     }
printf("%d\n",cnt);


return 0;
}


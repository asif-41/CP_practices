//http://acm.timus.ru/problem.aspx?space=1&num=1197

#include <stdio.h>
#include <math.h>
#include <algorithm>
using namespace std;

int main()
{
int r,n; scanf("%d",&n);


for(r=0;r<n;r++)	{
char s[3]; scanf("%s",&s);

int a[4]={1,-1,2,-2};
int b[4]={2,-2,1,-1};

int i,j,q,h[8],o[8];

for(i=0,j=0,q=0;i<4;i++,j=j+2)
     {
          h[j]=s[0]+a[i];
          h[j+1]=s[0]+a[i];

          if(j==4) q=q+2;
          o[j]=s[1]+b[q];
          o[j+1]=s[1]+b[q+1];
     }

int cnt=0;
for(i=0;i<8;i++)
{
if((o[i]>=49 && o[i]<=56)&&(h[i]>=97 && h[i]<=104)) cnt++;
}

printf("%d\n",cnt);

}
return 0;
}

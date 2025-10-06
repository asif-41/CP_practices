//http://acm.timus.ru/problem.aspx?space=1&num=1044

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{
int n; scanf("%d",&n);

int ans=0;

if(n==1) ans=10;
else if(n==2) ans=10;
else if(n==3) ans=100;
else if(n==4) ans=670;
else if(n==5) ans=670*10;
else
{
int s; s=n/2; s=s*9;
int ara[s+1];
int i,j,k,l=0;

for(i=0;i<s+1;i++) ara[i]=0;

if(n==6 || n==7)
     {
     for(i=0;i<10;i++)
          {
          for(j=0;j<10;j++)
               {
               for(k=0;k<10;k++)
                    {
                    ara[i+j+k]++;
                    }
               }
          }

//for(i=1;i<s+1;i++) printf("%d %d %d\n",i,ara[i],ara1[i]);


for(i=0;i<s+1;i++) ans=ans+ara[i]*ara[i];

if(n==7) ans=ans*10;


     }
else if(n==8 || n==9)
     {
     for(i=0;i<10;i++)
          {
          for(j=0;j<10;j++)
               {
               for(k=0;k<10;k++)
                    {
                    for(l=0;l<10;l++)
                         {
                         ara[i+j+k+l]++;
                         }
                    }
               }
          }

//for(i=1;i<s+1;i++) printf("%d %d %d\n",i,ara[i],ara1[i]);


for(i=0;i<s+1;i++) ans=ans+ara[i]*ara[i];

if(n==9) ans=ans*10;



     }
}

printf("%d\n",ans);

return 0;
}

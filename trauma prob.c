#include <stdio.h>
int main()
{
int t,k;
scanf("%d",&t);
for(k=0;k<t;k++) {
long long int b,w;
scanf("%lld %lld",&b,&w);
long long int money[3],b_x,w_y,cnv;
scanf("%lld %lld %lld",&b_x,&w_y,&cnv);
money[0]=(b + w)*b_x + (w*cnv);
money[1]=(b + w)*w_y + (b*cnv);
money[2]=(b*b_x) + (w*w_y);
long long int answer;

int count=0;
int size=3,i,j;
long long int ans[size];
for(i=0;i<size;i++)
 { count=0;
 for(j=0;j<size;j++)
  {
  if((money[i]==money[j]) && ( i<j ))
   { count++;
   }
  else if((money[i]>money[j]))
   {
   count++;
   }
  }
 ans[count]=money[i];
 }
answer=ans[0];
printf("%lld\n",answer); }
return 0;
}

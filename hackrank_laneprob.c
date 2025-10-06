#include <stdio.h>
#include <string.h>

/* https://www.hackerrank.com/challenges/service-lane */

int main()
{
int n,t,i,j,p,q,s,l,u,brea,var;
scanf("%d %d",&n,&t);
int ab=n*2;
char ara1[ab];
int width[n];
int ara[ab];
if(n>=2 && n<=100000) {
if(t>=1 && t<= 1000) {

gets(ara1);
for(i=0;i<ab-1;i++)
 {
 var='0' - ara1[i];
 ara[i]= var - (2*var);
 if(ara1[i] != ' ') { width[i/2]=ara[i]; }
 }


for(q=0;q<n;q++)
  {
  scanf("%d",&width[q]);
  if(width[q]<1 || width[q]>3)
   {
   brea=1;
   }
  }



if(brea!=1) {
for(p=0;p<t;p++)
 {
 int min=3;
 scanf("%d %d",&i,&j);
 if(i>=0 && j>i && n>j) {
  l=j;
 for(s=i;s<=l;s++)
  {
  for(u=i;u<=l;u++)
   {
   if(width[s]<width[u] && s!=u && width[s]<=min)
    {
    min=width[s];
    }
   else if(width[s]>width[u] && s!=u && width[s]<=min)
    {
    min=width[u];
    }
   else if(width[s]==width[u] && s!=u && width[s]<=min)
    {
    min=width[s];
    }
   }
  } printf("%d\n",min);
 } }






} }
}
return 0;
}

#include <stdio.h>
int main()
{
int max;
scanf("%d",&max);
int var;
var=(max-1)*2 + 1;
char ara[var][var];
int i,j;
for(i=0;i<var;i++)
 {
 for(j=0;j<var;j++)
  {
  ara[i][j]='.';
  }
 }
char num='1';
int n,p,k=0,l=0,varl;
for(i=0,n=max-1,p=0,l=0;i<max;i++,n--,p=p+2,l=l+2)
 { varl=l;
 for(j=n,k=0;k<=p/2;j++,k++,num++,l=l-2)
  {
  ara[i][j]=num;
  if(j!=(max-1) && l>0) { ara[i][j+l]=num; }
  } num='1'; l=varl;
 }
for(i=max,p=var-1,n=1,l=var-3;i<var;i++,n++,p=p-2,l=l-2)
 { varl=l;
 for(j=n,k=0;k<p/2;j++,k++,l=l-2,num++)
  {
  ara[i][j]=num;
  if(j!=(max-1) && l>0) { ara[i][j+l]=num; }
  } l=varl; num='1';
 }
for(i=0;i<var;i++)
 {
 for(j=0;j<var;j++)
  {
  printf("%c",ara[i][j]);
  } printf("\n");
 }
return 0;
}

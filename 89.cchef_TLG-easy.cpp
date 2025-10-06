//https://www.codechef.com/problems/TLG
#include <stdio.h>
#include <math.h>
int main()
{
freopen("input.txt","r",stdin);
int p,q; scanf("%d",&p);

int p1=0,p2=0,x,y,lead,max=0,pp=0;
for(q=0;q<p;q++)
{
    scanf("%d %d",&x,&y);  p1=p1+x; p2=p2+y;
    lead=p1 - p2;
    if(lead >0 && lead>max) { max=lead; pp=1; }
    else if(lead<0 && (max + lead)<0) { max=0-lead; pp=2; }
}
printf("%d %d\n",pp,max);
return 0;
}

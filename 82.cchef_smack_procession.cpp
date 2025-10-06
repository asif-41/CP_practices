//https://www.codechef.com/SNCKQL17/problems/SNAKPROC
#include <stdio.h>
#include <string.h>

int main()
{
freopen("input.txt","r",stdin);

int t,w; scanf("%d",&t);
for(w=0;w<t;w++)
{
int len; scanf("%d",&len);
char str[1000];
scanf("%s",&str);

int i,v=1,ha=0;
for(i=0;i<len;i++)
    {
    if(str[i]=='T')
        {
        if(ha==0) { v=0; break; }
        else if(ha==1) { ha=0; v=1; }
        }
    else if(str[i]=='H')
        {
        if(ha==1) { v=0; break; }
        else ha=1;
        }
    }
if(ha==1) v=0;

if(v==0) printf("Invalid\n");
else if(v==1) printf("Valid\n");
}
return 0;
}

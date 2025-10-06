//https://www.codechef.com/SNCKQL17/problems/TEMPLELA
#include <stdio.h>

int main()
{
freopen("input.txt","r",stdin);

int t,w; scanf("%d",&t);
for(w=0;w<t;w++)
{
int len,i; scanf("%d",&len);
int str[len];   for(i=0;i<len;i++) scanf("%d",&str[i]);

int y=1,k,p; p=(len+1)/2;
if(len % 2 ==0 || str[0]!=1) { printf("no\n"); continue; }

for(i=1;i<p;i++)
    {
    k=str[i]-str[i-1];
    if(k!=1) { y=0; break; }
    }
if(y==0) { printf("no\n"); continue; }
for(i=p-1;i<len-1;i++)
    {
    k=str[i]-str[i+1];
    if(k!=1) { y=0; break; }
    }
if(y==0) printf("no\n");
else if(y==1) printf("yes\n");
}
return 0;
}

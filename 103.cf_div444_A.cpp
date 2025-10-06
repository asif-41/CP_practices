//http://codeforces.com/contest/887/problem/A
#include <stdio.h>
#include <string.h>

int main()
{
freopen("input.txt","r",stdin);
char str[200];
int i,j,k,len,cnt,zero,st;

scanf("%s",str);
zero=0; len=strlen(str); k=1;

for(i=0;i<len;i++)
    {
    if(str[i]=='1') break;
    }
st=i;
if(len-st<7) k=0;

//printf("%d %d %d\n",st,len-st,k);

for(j=len-1;j>=st && k==1;j--)
    {
    //printf("!");
    if(str[j]=='0') zero++;
    if(zero==6) break;
    }
if(zero<6) k=0;
//printf("\n");

if(k==0) printf("no\n");
else printf("yes\n");

return 0;
}

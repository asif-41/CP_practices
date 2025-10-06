//http://codeforces.com/contest/798/problem/A
#include <stdio.h>
#include <string.h>

int main()
{
char str[100]; scanf("%s",&str);
int i,p,len,k=0; len=strlen(str);

if(len % 2 == 1) p=(len-1)/2;
else p=len/2;

for(i=0;i<p;i++)
    {
    if(str[i]!=str[len-1 -i]) k++;
    if(k>1) break;
    }
if(k==1 || len==1 || (len % 2 ==1 && k==0)) printf("YES\n");
else printf("NO\n");

return 0;
}

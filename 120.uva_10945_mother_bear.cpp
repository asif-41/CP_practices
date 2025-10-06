#include <bits/stdc++.h>

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

char str[50000];

for(int p=0;;p++)
{
gets(str);
//printf("%s\n",str);

if(strcmp(str,"DONE")==0) break;

int i,j,k,pal=1,len=0;

j=strlen(str);

for(i=0;i<j;i++)
    {
    if(str[i]>='a' && str[i]<='z') { str[len]=str[i]; len++; }
    else if(str[i]>='A' && str[i]<='Z') { str[len]=str[i] + 32; len++; }
    }

for(i=0,j=len-1;i<=j;i++,j--)
    {
    if(str[i]!=str[j]) { pal=0; break; }
    }

if(pal==1) printf("You won't be eaten!\n");
else printf("Uh oh..\n");
}
return 0;
}

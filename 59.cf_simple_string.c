//http://codeforces.com/contest/665/problem/C
#include <stdio.h>
#include <math.h>
#include <string.h>

char find(char same,char later)
{
char ans='l';

if(ans==same)
    {
    ans++;
    if(ans==later) ans++;
    return ans;
    }
else if(ans==later)
    {
    ans++;
    if(ans==same) ans++;
    return ans;
    }

else return ans;
}

int main()
{
//freopen("input.txt","r",stdin);
//freopen("output.txt","w",stdout);

char a,b,c,r,str[2000000]; scanf("%s",&str);
int i,j,k,sm=0,sm_s,sm_e,len=strlen(str);

for(i=0;i<len;i++)
{
if(str[i]==str[i+1])
    {
    if(sm==0) { b=str[i]; sm=1; sm_s=i; }
    else continue;
    }
else if(str[i]!=str[i+1] || i==len-1)
    {
    if(sm==1)
        {
        if(i==len-1) c=0;
        else c=str[i+1];

        //determine the replacer
        r=find(b,c);

        sm=0; sm_e=i;
        j=sm_s+1;
        for(;j<=sm_e;j=j+2) str[j]=r;
        }
    else continue;
    }
}
printf("%s\n",str);

return 0;
}

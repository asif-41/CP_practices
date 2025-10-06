//http://codeforces.com/contest/805/problem/D
#include <stdio.h>
#include <string.h>

int main()
{
char str[1000009]; scanf("%s",&str);
long long int i,k,na,len,ans,power=1;
len=strlen(str); k=1000000007; na=0; ans=0;

for(i=0;i<len-1;i++)
    {
    if(str[i]=='b') { na=0; power=1; continue; }
    else if(str[i]=='a')
        {
        na++; power=(power*2)%k;
        if(str[i+1]=='b')
            {
            ans=(ans+power-1)%k;

            na=na-1;
            str[i+1]='a';

            if(power % 2 ==1) power=power+k;
            power=(power/2)%k;
            }
        }
    }
printf("%lld\n",ans);
return 0;
}

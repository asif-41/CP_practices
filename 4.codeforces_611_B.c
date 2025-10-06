//link:: http://codeforces.com/contest/611/problem/B

#include <stdio.h>
#include <algorithm>
#include <math.h>
#include <string.h>
using namespace std;

long long int func(int ara[],int len)
{
if(len==1) return 0;
long long int count=0,cnt=0; int f_z=0,t_o=0,f_o=0,t_z=0,i,s_z=0,s_o=0;
for(i=0;i<len-1;i++) count=count+i;

for(i=len-1;i>=0;i--)
    {
    if(ara[i]==1 && f_z==0) {f_o++; t_o++; }
    else if(ara[i]==1) { t_o++; s_z=1; }
    else if(ara[i]==0 && s_z==0) { f_z++; t_z++; }
    else if(ara[i]==0) { t_z++; }
    }

if(t_z==1) cnt=1;
if(f_o==1 && f_z>1) cnt=cnt+0;
else if(f_o>1) cnt=cnt+f_o-1;
return count+cnt;
}

int main() {
long long int vars,vare,strt,end,ans,s_len=0,e_len=0,i;
int start[1000],final[1000];

scanf("%lld %lld",&strt,&end); vars=strt,vare=end;

if(end==2) printf("1\n");

else if(end==strt)
{ int o=0;
for(i=0;;i++)
    {
    if(vars % 2 == 0) o++;
        vars=vars/2;
    if(vars==0) break; }

if(o==1) printf("1\n");
else printf("0\n");
}

else { vars=vars-1;
//start
for(i=0;;i++)
    {
    if(vars % 2 == 0) start[i]=0;
    else start[i]=1;
        vars=vars/2;
    s_len++;
    if(vars==0) break;
    }

//end
for(i=0;;i++)
    {
    if(vare % 2 == 0) final[i]=0;
    else final[i]=1;
        vare=vare/2;
    e_len++;
    if(vare==0) break;
    }
//end of conversion to binary

long long int fin,str; fin=func(final,e_len),str=func(start,s_len);
ans=fin-str;
printf("%lld\n",ans);
}
    // your code goes here
    return 0;
}

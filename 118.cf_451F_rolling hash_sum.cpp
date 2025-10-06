//http://codeforces.com/contest/898/problem/F

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
#include <map>
using namespace std;

long long int pre[2];
long long int power[1000005][2];
long long int prime[2]={475309201, 88243121};
map <pair<pair<long long int,long long int>,long long int>,long long int> mod;
long long int ppos,epos;
char str[1000005];

long long int check(long long int lele,long long int len,long long int exist);

int main()
{
freopen("input.txt","r",stdin);

scanf("%s",&str);

long long int i,j,k,len,exist,llim;
len=strlen(str);    exist=0;    llim=len/2;

if(str[0]!='0') exist=1;
for(j=0;j<2;j++)
    {
    mod[make_pair(make_pair(0,0),j)]=str[0]-48;
    power[0][j]=1;
    }

for(i=1;i<llim;i++)
    {
    if(str[i]!='0' && exist==0) exist=1;
    for(j=0;j<2;j++)
        {
        mod[make_pair(make_pair(0,i),j)]=(mod[make_pair(make_pair(0,i-1),j)]*10 + (str[i]-48)) % prime[j];
        power[i][j]=(power[i-1][j]*10) % prime[j];
        }
    }

for(j=0;j<2;j++) pre[j]=0;
for(i=len-1,k=llim;i>=llim;i--,k++)
    {
    if(str[k]!='0' && exist==0) exist=1;
    for(j=0;j<2;j++)
        {
        mod[make_pair(make_pair(i,len-1),j)]=(pre[j] + (str[i]-48)*power[len-1-i][j]) % prime[j];

        mod[make_pair(make_pair(0,k),j)]=(mod[make_pair(make_pair(0,k-1),j)]*10 + (str[k]-48)) % prime[j];
        power[k][j]=(power[k-1][j]*10) % prime[j];

        pre[j]=mod[make_pair(make_pair(i,len-1),j)];
        }
    }

for(i=1;i<=llim;i++)
    {
    j=check(i,len,exist);
    if(j==1) break;
    }
for(i=0;i<len;i++)
    {
    if(i==ppos) { printf("+"); i--; ppos=-1; }
    else if(i==len-epos) { printf("="); i--; epos=-1; }
    else printf("%c",str[i]);
    }
printf("\n");
return 0;
}

long long int check(long long int lele,long long int len,long long int exist)
{
long long int rele,eele,i,j,k,fnd=0,p;

eele=(len-lele + 1)/2;
if(lele > eele) eele=lele;

for(;;eele++)
    {
    rele=len-eele-lele;

    if(rele<1) break;
    if(eele-lele>1 && eele-rele>1) break;
    else if(exist==1 && str[lele+rele]=='0') continue;


    fnd=1;
    for(j=0;j<2;j++)
        {
        k=(mod[make_pair(make_pair(0,lele+rele-1),j)]-(mod[make_pair(make_pair(0,lele-1),j)] * power[rele][j])) % prime[j];
        k=(k+prime[j]) % prime[j];
        p=(mod[make_pair(make_pair(0,lele-1),j)] + k) % prime[j];
        if(p != mod[make_pair(make_pair(lele+rele,len-1),j)]) { fnd=0; break; }
        }
    if(fnd==1) { ppos=lele; epos=eele; break; }
    }
return fnd;
}

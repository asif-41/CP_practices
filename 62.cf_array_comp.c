//http://codeforces.com/contest/670/problem/C

#include <stdio.h>
#include <algorithm>
#include <map>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);

long long int n,m; scanf("%lld",&n);
long long int i,j=0,k,max_a=0,ma_lang;

map <long long int,long long int> know;
map <long long int,long long int> m_a_i;
map <long long int,long long int> aud;
map <long long int,long long int> sub;
for(i=0;i<n;i++)
    {
    scanf("%lld",&k); know[k]++;
    }
scanf("%lld",&m);
for(i=0;i<m;i++)
    {
    scanf("%lld",&aud[i]);
    if(know[aud[i]]>max_a) max_a=know[aud[i]];
    }

for(i=0;i<m;i++)
    {
    if(know[aud[i]]==max_a) { m_a_i[j]=i; j++; }
    }
for(i=0;i<m;i++) scanf("%lld",&sub[i]);

if(j==1) printf("%lld\n",m_a_i[0]+1);
else    {
long long int ans_m=0,ans;
for(i=0;i<j;i++)
    {
    if(know[sub[m_a_i[i]]]>=ans_m) { ans=m_a_i[i]; ans_m=know[sub[m_a_i[i]]]; }
    }

printf("%lld\n",ans+1);
}
return 0;
}

//http://codeforces.com/contest/673/problem/B

#include <stdio.h>
int main()
{
//freopen("input.txt","r",stdin);

long long int i,j=0,k=0,n,m,a,b,ans,nope=0,cn=0,cn1=0,cn2=0;
scanf("%lld %lld",&n,&m);

long long int bi,sm,m_2=0,m_1=1000000000;
long long int pos[n+1];

for(i=0;i<=n;i++) pos[i]=0;
for(i=0;i<m;i++)
{
scanf("%lld %lld",&a,&b);

if(a>b) { bi=a; sm=b; }
else { bi=b; sm=a; }

if(pos[bi]==2 || pos[sm]==1) { nope=1; break; }

pos[bi]=1;
pos[sm]=2;

if(bi<m_1) m_1=bi;
if(sm>m_2) m_2=sm;
}
//for(i=1;i<n+1;i++) printf("%d %d\n",i,pos[i]);


if(nope==1 || m_2>m_1 || m_2==m_1) printf("0\n");
else
{
ans=m_1-m_2;
if(ans>n) ans=n-1;


printf("%lld\n",ans);
}

return 0;
}

#include <bits/stdc++.h>

int gcd(int a,int b)
{
if(a % b == 0) return b;
return gcd(b,a % b);
}

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int p,q;
scanf("%d",&p);

for(q=1;q<=p;q++)
{
int n,i,j,k,ansp,ansq,neg=0,sum=0,gc;
scanf("%d",&n);

for(i=0;i<n;i++)
    {
    scanf("%d",&k);
    if(k<0) { neg++; k=0-k; }
    sum+=k;
    }
if(neg==n) { printf("Case %d: inf\n",q); continue; }

ansp=sum;
ansq=n-neg;

gc=gcd(ansp,ansq);
printf("Case %d: %d/%d\n",q,ansp/gc,ansq/gc);
}
return 0;
}

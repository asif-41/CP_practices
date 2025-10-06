#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

double cube_root(ll num);

int main()
{
freopen("input.txt","r",stdin);

int q,t;
scanf("%d",&t);

for(q=1;q<=t;q++)
{
ll a,b,multi,rt;
double k;

scanf("%lld %lld",&a,&b);

if(a==1 && b==1) { printf("Yes\n"); continue; }
else if(a==1 || b==1) { printf("No\n"); continue; }


multi=a*b;
k=cube_root(multi);

rt=(long long)k;

if(a % rt == 0 && b % rt == 0 && rt*rt*rt==multi) printf("Yes\n");
else printf("No\n");
}
return 0;
}

double cube_root(ll num)
{
int k;
double i,j,n,nm;

nm=num;
i=0;
j=2000002;

for(k=0;k<100;k++)
    {
    n=(i+j)/2.0;
    if(n*n*n > nm) j=n;
    else i=n;
    }
return n;
}

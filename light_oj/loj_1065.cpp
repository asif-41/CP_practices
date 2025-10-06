#include <bits/stdc++.h>

int x11,x12,x21,x22;
void multiply(int num,int mod);
void find(int power,int mod);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int p,q;
scanf("%d",&p);

for(q=1;q<=p;q++)
{
int a,b,n,m,ans,mm[5];
scanf("%d %d %d %d",&a,&b,&n,&m);

mm[1]=10,mm[2]=100,mm[3]=1000,mm[4]=10000;
if(n==0) ans=a % mm[m];
else if(n==1) ans=b % mm[m];
else
    {
    x11=0,x12=0,x21=0,x22=0;
    find(n/2,mm[m]);
    if(n % 2 == 0) ans = (x11 * a + x12 * b) % mm[m];
    else ans = (x21 * a + x22 * b) % mm[m];
    }
printf("Case %d: %d\n",q,ans);
}

}

void find(int power,int mod)
{
if(power==1) { x11=1,x12=1,x21=1,x22=2; }
else if(power==2) { x11=2,x12=3,x21=3,x22=5; }
else if(power==3) { x11=5,x12=8,x21=8,x22=13; }
else
    {
    find(power/2,mod);
    if(power % 2 == 0) multiply(2,mod);
    else multiply(1,mod);
    }
}

void multiply(int num,int mod)
{
int k1,k2,k3,k4;
k1=x11; k2=x12; k3=x21; k4=x22;

x11=(k1 * k1 + k2 * k3) % mod;
x12=(k1 * k2 + k2 * k4) % mod;
x21=(k1 * k3 + k4 * k3) % mod;
x22=(k3 * k2 + k4 * k4) % mod;

if(num==1)
    {
    k1=x11; k2=x12; k3=x21; k4=x22;

    x11=(k1 + k2) % mod;
    x12=(k1 + k2 + k2) % mod;
    x21=(k3 + k4) % mod;
    x22=(k3 + k4 + k4) % mod;
    }
}

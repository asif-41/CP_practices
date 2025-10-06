#include <bits/stdc++.h>

unsigned long long ans,m11,m12,m21,m22,sq;
void mat(int power,int a_b,int ab);
void multiply(int m,int a_b,int ab);

int  main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int  p,q;
scanf("%d",&q);

for(p=1;p<=q;p++)
{
int n;
unsigned long long a_b,ab;
scanf("%llu %llu %d",&a_b,&ab,&n);

sq=a_b * a_b - 2*ab;
//printf("%llu\n",sq);

if(n==0) ans=2;
else if(n==1) ans=a_b;
else if(n==2) ans=sq;
else
    {
    mat(n-2,a_b,ab);
    ans=m11 * sq + m12 * a_b;
    }
printf("Case %d: %llu\n",p,ans);
}
return 0;
}

void mat(int power,int a_b,int ab)
{

if(power == 1) { m11=a_b;    m12=0-ab;    m21=1;  m22=0; }
else if(power % 2 == 0)
    {
    mat(power/2,a_b,ab);
    multiply(0,a_b,ab);
    }
else
    {
    mat(power/2,a_b,ab);
    multiply(1,a_b,ab);
    }
}

void multiply(int m,int a_b,int ab)
{
unsigned long long k1,k2,k3,k4;
k1=m11,k2=m12,k3=m21,k4=m22;

m11=k1 * k1 + k2 * k3;
m12=k1 * k2 + k2 * k4;
m21=k3 * k1 + k4 * k3;
m22=k3 * k2 + k4 * k4;

if(m==1)
    {
    k1=m11,k2=m12,k3=m21,k4=m22;

    m11=k1 * a_b + k2 ;
    m12=k1 * (0 - ab) ;
    m21=k3 * a_b + k4;
    m22=k3 * (0 - ab) ;
    }
}

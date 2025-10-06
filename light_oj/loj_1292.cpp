#include <bits/stdc++.h>
using namespace std;
typedef double dl;

int gcd(int a,int b)
{
if(a % b == 0) return b;
else return gcd(b,a % b);
}
struct point{ int x,y; };

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);


int t,q;
scanf("%d",&q);

for(t=1;t<=q;t++)
{
map<pair<pair<int,int>,dl>,int> sl;
int n,i,j,k,max=0,ans,dx,dy,a,b,g;
dl c;

scanf("%d",&n);

point p[n];
for(i=0;i<n;i++) scanf("%d %d",&p[i].x,&p[i].y);

//if(n<3) { printf("Case %d: %d\n",t,n); continue; }

for(i=0;i<n-1;i++)
    {
    for(j=i+1;j<n;j++)
        {
        //printf("!");
        dx=p[i].x - p[j].x;
        dy=p[i].y - p[j].y;

        if(dx == 0) { a=1; b=0; c=p[i].x; }
        //else if(dy == 0) { a=0; b=1; c=p[i].y; }
        else
            {
            g=gcd(abs(dy),abs(dx));
            if(dx<0 && dy<0) g=g*-1;
            else if(dx<0) g=g*-1;

            a=dy/g;
            b=dx/g;
            c=((dx*p[i].y - dy*p[i].x)*1.0) / dx;
            }
        //printf("point 1: %d %d point 2: %d %d\ndy %d dx %d\ngcd %d a %d b %d c %lf\n",p[i].x,p[i].y,p[j].x,p[j].y,dy,dx,g,a,b,c);
        k=++sl[make_pair(make_pair(a,b),c)];
        //printf("%d\n",k);
        if(k>max) max=k;
        }
    }
ans=(1 + sqrt(1 + 8*max) )/2;
printf("Case %d: %d\n",t,ans);
}
return 0;
}

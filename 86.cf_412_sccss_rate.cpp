//http://codeforces.com/contest/807/problem/C
#include <stdio.h>
#include <math.h>

int main()
{
freopen("input.txt","r",stdin);
int n; scanf("%d",&n);
double i,k,l,h,fl,fh,a,b,yp,xp;

for(i=0;i<n;i++)
    {
    scanf("%lf %lf %lf %lf",&l,&h,&fl,&fh);
    a=l/h; b=fl/fh;
    if(a==b) { printf("0\n"); continue; }
    else if(b==1 || b==0) { printf("-1\n"); continue; }

    // x+k1   p   x*p
    // ---- = - = -- ; k2>=k1
    // y+k2   q   y*q
    yp=(floor(h/fh)+1)*fh;
    xp=(floor(h/fh)+1)*fl;
    if(xp-l<0)
        {
        k=floor((xp-l)/fl);
        yp=yp-k*fh;
        }
    else if(xp-l > yp-h)
        {
        k=(xp-l)-(yp-h);
        k=ceil(k/(fh-fl));
        yp=yp+k*fh;
        }
    long long int ans=yp-h;
    printf("%lld %lf %lf\n",ans,yp,h);
    }
return 0;
}

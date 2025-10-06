//http://codeforces.com/problemset/problem/625/A

#include<stdio.h>
#include<string.h>
#include <math.h>

int main()
{
long long int diff,v,cnt,hv,pl,wa,ex;
scanf("%lld %lld %lld %lld",&hv,&pl,&wa,&ex);
diff=wa-ex;

if(pl<wa)
    { v=hv/pl;
    cnt= (hv/diff)-(wa/diff);

    long long int a,b,c,d;
    a=hv % diff; b= wa % diff;

    if(a==b) { hv=wa-diff; cnt++; }
    else
          { c=fabs(a-b);
          hv=wa-c; cnt++;
          }

    cnt=cnt+(hv/pl);
    if(v>cnt) cnt=v;
    }

else
    {
    cnt= (hv/diff)-(wa/diff);
    }

    printf("%lld\n",cnt);
    return 0;
}

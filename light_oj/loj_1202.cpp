#include <stdio.h>
#include <math.h>

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int q,t;
scanf("%lld",&t);

for(q=0;q<t;q++)
    {
    int xi,yi,xf,yf,cnt=0,m;
    scanf("%d %d %d %d",&xi,&yi,&xf,&yf);

    if(((xi - xf) % 2 == 0 && (yi - yf) % 2 == 0) || ((xi - xf) % 2 != 0 && (yi - yf) % 2 != 0))
        {
        m=yf - yi;
        if(m==(xf-xi) || m==(xi-xf)) printf("Case %d: 1\n",q+1);
        else printf("Case %d: 2\n",q+1);
        }
    else printf("Case %d: impossible\n",q+1);
    }
return 0;
}

#include <stdio.h>
#include <math.h>

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

long long int q,t,num,ansx,ansy;
scanf("%lld",&t);

for(q=0;q<t;q++)
    {
    long long int lim_corner,sqr;
    scanf("%lld",&num);

    sqr=sqrt(num);
    lim_corner=sqr * sqr + sqr + 1;

    if(sqr*sqr == num)
        {
        if(sqr % 2 == 0) { ansy=1; ansx=sqr; }
        else { ansx=1; ansy=sqr; }
        }
    else if(sqr % 2 == 0)
        {
        if(num<=lim_corner) { ansx=sqr+1; ansy=num - sqr*sqr; }
        else { ansy=sqr+1; ansx=(sqr+1)*(sqr+1) - num +1; }
        }
    else
        {
        if(num<=lim_corner) { ansy=sqr+1; ansx=num - sqr*sqr; }
        else { ansx=sqr+1; ansy=(sqr+1)*(sqr+1) - num +1; }
        }

    printf("Case %lld: %lld %lld\n",q+1,ansx,ansy);
    }
return 0;
}

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);

double dcap,d,vol,pi;
pi=3.14159265359;
for(;;)
    {
    scanf("%lf %lf",&dcap,&vol);

    if(dcap==0 && vol==0) break;

    d=(dcap*dcap*dcap) - 6*vol/pi;
    d=cbrt(d);
    printf("%0.3lf\n",d);
    }
return 0;
}


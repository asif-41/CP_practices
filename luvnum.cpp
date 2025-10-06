#include <stdio.h>

int main()
{
long long int p,q;
scanf("%lld",&p);

for(q=0;q<p;q++)
    {
    long long int k,num,power,left,right;
    scanf("%lld",&num);

    if(num==0) { printf("0 1\n"); continue; }

    k=num; right=1;
    for(power=0;;power++)
        {
        k=k/2;
        right=right*2;
        if(k==0) break;
        }
    left=right-1-num;
    printf("%lld %lld\n",left,right);
    }
return 0;
}

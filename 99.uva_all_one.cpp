//https://uva.onlinejudge.org/external/101/p10127.pdf
#include <stdio.h>
#include <math.h>
int check(int num);

int main()
{
//freopen("input.txt","r",stdin);
int num;
for(;scanf("%ld",&num)!=EOF;)
{
int ans; ans=check(num);
printf("%d\n",ans);
}
return 0;
}

int check(int num)
{
int ans=1,k=1,mod=1;
for(;;)
    {
    if(mod==0) break;
    mod=((10*mod)+1)%num;
    ans++;
    }
return ans;
}

//http://codeforces.com/contest/702/problem/D
#include <stdio.h>
#include <algorithm>
using namespace std;

int main()
{
freopen("input.txt","r",stdin);

long long int c_kilo,cp_time,fp_time,in_time,target,cnt;
scanf("%lld %lld %lld %lld %lld",&target,&c_kilo,&cp_time,&fp_time,&in_time);


if(target<=c_kilo)
    {
    printf("%lld\n",target*cp_time); return 0;
    }

cnt=cp_time*c_kilo; target=target-c_kilo;

//every c kilo!!
long long int cp_car,cp_foot,min_on_c;

cp_car=in_time+c_kilo*cp_time;
cp_foot=fp_time*c_kilo;

min_on_c=min(cp_car,cp_foot);

long long int t,a,b,still;
t=target/c_kilo;
cnt=cnt+t*min_on_c;

//still still kilos to go!
still=target % c_kilo;
a=in_time+cp_time*still;
b=still*fp_time;

cnt=cnt+min(a,b);
printf("%lld\n",cnt);

return 0;
}

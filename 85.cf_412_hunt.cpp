//http://codeforces.com/contest/807/problem/B
#include <stdio.h>

int chck(int n,int plc)
{
int j,i,k=0;

j=n/50;
j=j % 475;
for(i=0;i<25;i++)
    {
    j=(j*96 + 42) % 475;
    if(26+j==plc) { k=1; break; }
    }
return k;
}

int main()
{
int plc,high,least;
scanf("%d %d %d",&plc,&high,&least);

int i,j,j1=high,j2=high;
int k1=0,k2=0,nm=0;

k1=chck(high,plc);
if(k1==1) { printf("0\n"); return 0; }

for(i=1;;i++)
    {
    j1=j1+50;
    j2=j2-50;

    if(k1==0) k1=chck(j1,plc);
    if(j2>=least) k2=chck(j2,plc);

    if(k2==1 && j2>=least) { j=0; break; }
    else if(k1==1)
        {
        if(nm==0) { j=i; nm=1; }
        if(j2<=least) break;
        }
    }

if(j % 2 == 1) j++;
printf("%d\n",j/2);

return 0;
}

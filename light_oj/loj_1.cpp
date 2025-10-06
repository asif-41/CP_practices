#include <stdio.h>
int cnt;

void solve(int ara[],int n,int w);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int p,q;
scanf("%d",&p);

for(q=0;q<p;q++)
{
int num,w,i,j,k,n=0,sum=0;

cnt=0;

scanf("%d",&num);
int ara[num];

for(i=0;i<num;i++)
    {
    scanf("%d",&k);
    if(k==w) cnt++;
    else if(k<w) { ara[n]=k; n++; sum=sum+k; }
    }

sort(ara,ara+n);
if(sum<w) cnt=cnt+power(2,n);

solve(ara,n,w);
}
return 0;
}

void solve(int ara[],int n,int w)
{
cnt=cnt+n;



}

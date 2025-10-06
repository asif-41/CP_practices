#include <stdio.h>
#include <math.h>
int ans=0;
void solve(int height,int width);

int main()
{
freopen("input.txt","r",stdin);
freopen("output.txt","w",stdout);

int q,t;
scanf("%d",&t);

for(q=0;q<t;q++)
    {
    int m,n;
    scanf("%d %d",&m,&n);

    if(m>2 && n>2) ans=(m*n + 1)/2;
    else solve(m,n);

    printf("Case %d: %d\n",q+1,ans);
    }
return 0;
}

void solve(int height,int width)
{
int k;
if(height==1) ans=width;
else if(width==1) ans=height;
else if(height==2)
    {
    k=width%4;
    ans=width/4;

    if(k>2) k--;
    ans=ans*4 + 2*k;
    }
else
    {
    k=height%4;
    ans=height/4;

    if(k>2) k--;
    ans=ans*4 + 2*k;
    }
}

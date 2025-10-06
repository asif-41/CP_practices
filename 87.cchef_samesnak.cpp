//https://www.codechef.com/problems/SAMESNAK
#include <stdio.h>
int ma(int a,int b)
{
if(a>=b) return a;
else if(b>a) return b;
}
int mi(int a,int b)
{
if(a>=b) return b;
else if(b>a) return a;
}

int main()
{
freopen("input.txt","r",stdin);
int p,q; scanf("%d",&p);
for(q=0;q<p;q++)
{
int x[4],y[4];
int x11,x12,y11,y12,x21,x22,y21,y22;

scanf("%d %d %d %d",&x11,&y11,&x12,&y12);
scanf("%d %d %d %d",&x21,&y21,&x22,&y22);

x[1]=ma(x11,x12); x[0]=mi(x11,x12);
x[3]=ma(x21,x22); x[2]=mi(x21,x22);
y[1]=ma(y11,y12); y[0]=mi(y11,y12);
y[3]=ma(y21,y22); y[2]=mi(y21,y22);

if(x[0]==x[1] && x[2]==x[3])
    {
        if(x[2]!=x[1]) printf("no\n");
        else if(y[2]>=y[0] && y[2]<=y[1]) printf("yes\n");
        else if(y[3]>=y[0] && y[3]<=y[1]) printf("yes\n");
        else if(y[1]>=y[2] && y[1]<=y[3]) printf("yes\n");
        else if(y[0]>=y[2] && y[0]<=y[3]) printf("yes\n");
        else printf("no\n");
    }
else if(y[0]==y[1] && y[2]==y[3])
    {
        if(y[2]!=y[1]) printf("no\n");
        else if(x[2]>=x[0] && x[2]<=x[1]) printf("yes\n");
        else if(x[3]>=x[0] && x[3]<=x[1]) printf("yes\n");
        else if(x[1]>=x[2] && x[1]<=x[3]) printf("yes\n");
        else if(x[0]>=x[2] && x[0]<=x[3]) printf("yes\n");
        else printf("no\n");
    }
else
    {
        if((x11==x21 && y11==y21) || (x11==x22 && y11==y22)) printf("yes\n");
        else if((x12==x21 && y12==y21) || (x12==x22 && y12==y22)) printf("yes\n");
        else printf("no\n");
    }
}
return 0;
}

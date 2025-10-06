#include <stdio.h>
int ara[100000001],size=100000001,a,b;

void swap()
{
int var; var=a; a=b; b=var;
}

int calc(int a)
{
int var;
if(a==1) return 1;
else if(a<size)
    {
    if(a % 2==0)
        {
        var=a/2;
        if(!ara[var]) ara[var]=calc(var);
        ara[a]=1+ara[var];
        }
    else
        {
        var=(3*a + 1)/2;
        if(var<size)
            {
            if(!ara[var]) ara[var]=calc(var);
            ara[a]=2+ara[var];
            }
        else ara[a]=2+calc(var);
        }
    return ara[a];
    }
else
    {
    if(a % 2 == 0)
        {
        var=a/2;
        if(var<size)
        	{
        	if(!ara[var])  ara[var]=calc(var);
            return 1+ara[var];
        	}
        else return 1+calc(var);
        }
    else
        {
        var=(3*a + 1)/2;
        return 2+calc(var);
        }
    }
}


int main()
{
for(;scanf("%d %d",&a,&b)!=EOF;)
{
int i,v,max=0,vara=a,varb=b;
if(a>b) swap();
	for(i=a;i<=b;i++)
		{
		v=calc(i);
		if(max<v) max=v;
		}
printf("%d %d %d\n",vara,varb,max);
}
return 0;
}

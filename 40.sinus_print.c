//http://acm.timus.ru/problem.aspx?space=1&num=1149

#include <stdio.h>


void sin(int n)
{
int i;

for(i=1;i<=n;i++)
	{
	printf("sin(%d",i);

	if(i!=n)	{
	if(i % 2 ==0) printf("+");
	else printf("-"); }
	}
for(i=1;i<=n;i++) printf(")");

}


void mama(int n)
{
int i;

for(i=1;i<n;i++) printf("(");

for(i=1;i<=n;i++)
	{
	sin(i);
	printf("+%d",n+1-i);
	if(i!=n) printf(")");
	}

}

int main()
{
int q; scanf("%d",&q);

mama(q);
printf("\n");

return 0;
}

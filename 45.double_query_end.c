//http://lightoj.com/volume_showproblem.php?problem=1212

#include <stdio.h>
#include <string.h>

int main()
{
int z,q; scanf("%d",&q);

for(z=0;z<q;z++)
{

int n,cmd; scanf("%d %d",&n,&cmd);

int ara[n],i,j,r,st=0;
char com[4][100]={"pushLeft","pushRight","popLeft","popRight"},c[100];

printf("Case %d:\n",z+1);

for(i=0;i<cmd;i++)
{
scanf("%s",c);

if(strcmp(c,com[0])==0)
	{
			scanf("%d",&r);
	if(st==n) printf("The queue is full\n");
	else	{
			for(j=st;j>0;j--) ara[j]=ara[j-1];
			ara[0]=r; st++;

			printf("Pushed in left: %d\n",ara[0]);

			}
	}

else if(strcmp(c,com[1])==0)
	{
			scanf("%d",&r);
	if(st==n) printf("The queue is full\n");
	else	{
			ara[st]=r; st++;

			printf("Pushed in right: %d\n",ara[st-1]);

			}
	}

else if(strcmp(c,com[2])==0)
	{
	if(st==0) printf("The queue is empty\n");
	else	{
			printf("Popped from left: %d\n",ara[0]);
			for(j=0;j<st-1;j++) ara[j]=ara[j+1];
			st--;

			}
	}
else if(strcmp(c,com[3])==0)
	{
	if(st==0) printf("The queue is empty\n");
	else	{
			printf("Popped from right: %d\n",ara[st-1]);
			st--;

			}
	}

}
}
return 0;
}

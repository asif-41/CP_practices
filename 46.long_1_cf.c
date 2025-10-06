//http://codeforces.com/contest/660/problem/C

#include <stdio.h>

int main()
{
int n,ch; scanf("%d %d",&n,&ch);
int ara[n],i,j,z[n],c_z=0;
int in=0,d=0,fi=0,cnt=0,max=0,dis=0;
int a_i=0,a_f=0,k=0;

for(i=0;i<n;i++) { scanf("%d",&ara[i]);
	if(ara[i]==0)	{	z[c_z]=i;	c_z++;	}	}



for(i=0;i<n;i++)
{
if(ara[i]==0) cnt++;

if(cnt == ch+1 && ara[i]==0)
	{ k=1;
	in=0;
	fi=i-1;
	dis=fi-in + 1;
	}
else if(cnt >= ch+1)
	{
	if(ara[i]==0) { in=z[cnt-ch-1]; fi=i-1; }
	else { fi=i; in=z[cnt-ch-1]+1; }

	dis=fi-in +1;

	}

if(dis>=max)
	{
	a_i=in; a_f=fi; max=dis;
	}

}

if(ch>=c_z)
	{
	printf("%d\n",n);
	for(i=0;i<n;i++) printf("1 ");
	}

else	{
printf("%d\n",max);

for(i=0;i<a_i;i++) printf("%d ",ara[i]);
for(i=a_i;i<=a_f;i++) printf("1 ");
for(i=a_f+1;i<n;i++) printf("%d ",ara[i]);
}

return 0;
}

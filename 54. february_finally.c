//http://lightoj.com/volume_showproblem.php?problem=1414

#include <stdio.h>
#include <string.h>

int check(int start,char mon[],int year,int date)
{
char m[2][15]={"January","February"};
int k=0;

if(year % 4 !=0) return 0;
else
	{
	if(year % 400==0)
		{
		//check month
		if(strcmp(mon,m[0])==0) k=1;
		else if(strcmp(mon,m[1])==0) k=2;
		else k=0;

		if(start==0)
			{
			if(k==0) return 0;
			else if(k==1 || k==2) return 1;
			}
		if(start==1)
			{
			if(k==0) return 1;
			else if(k==1) return 0;
			else if(k==2 && date==29) return 1;
			else return 0;
			}

		}
	else if(year % 100==0) return 0;
	else
		{
		if(strcmp(mon,m[0])==0) k=1;
		else if(strcmp(mon,m[1])==0) k=2;
		else k=0;

		if(start==0)
			{
			if(k==0) return 0;
			else if(k==1 || k==2) return 1;
			}
		if(start==1)
			{
			if(k==0) return 1;
			else if(k==1) return 0;
			else if(k==2 && date==29) return 1;
			else return 0;
			}
		}
	}
}

int ch_limit(int div,int up,int down)
{
if(up<down) return 0;
else if(up==down)
	{
	if(up % div == 0) return 1;
	else return 0;
	}
else
	{
	int a,b,c=0;
	a=up/div; b=down/div;
	if(down % div == 0) c=1;
	c=c+a-b;

	return c;
	}
}

int main()
{
int p,q;
scanf("%d",&p);

for(q=0;q<p;q++)
{
char mon1[15],mon2[15];
int d1,d2,y1,y2,k=0,y_s,y_e,ans=0;
scanf("%s %d, %d",&mon1,&d1,&y1);
scanf("%s %d, %d",&mon2,&d2,&y2);

/* detect starting
   set limits
   check the limits
*/

//starting detected
k=k+check(0,mon1,y1,d1);
k=k+check(1,mon2,y2,d2);
if(y1==y2 && k>0) k--;

//conv now upper limit and higher limit
y_s=y1/4; y_s=(y_s+1)*4;
if(y2 % 4 == 0) y_e=y2-4;
else { y_e=y2/4; y_e=y_e*4; }

//check limit
ans=ans+ch_limit(4,y_e,y_s); //printf("4 %d ",ans);
ans=ans-ch_limit(100,y_e,y_s); //printf("100 %d ",ans);
ans=ans+ch_limit(400,y_e,y_s); //printf("400 %d ",ans);

//final ans
ans=ans+k;
printf("Case %d: %d\n",q+1,ans);
}
return 0;
}

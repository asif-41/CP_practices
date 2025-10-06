#include <stdio.h>
#include <string.h>

char one[20],two[20];
int ans[20];

int strcm(char a[],char b[],int l_a,int l_b)
{
int i,k=0;
if(l_a > l_b) return 1;
else if(l_a < l_b) return -1;
else
	{
	for(i=0;i<l_a;i++)
		{
		if(a[i]>b[i]) { k=1; break; }
		else if(a[i]<b[i]) { k=-1; break; }
		}
	return k;
	}
}

void conv(int l_1,int l_2)
{
int i,j;
for(i=19,j=0;j<=l_1;i--,j++) one[i]=one[l_1-j-1];
for(j=0;j<=i+1;j++) one[j]='0';

for(i=19,j=0;j<=l_2;i--,j++) two[i]=two[l_2-j-1];
for(j=0;j<=i+1;j++) two[j]='0';
}

void sub(char on[],char tw[])
{
int var,i,j,haat=0;

for(i=19;i>=0;i--)
	{
	var=on[i]-tw[i]-haat;
	if(var<0) var=var+10,haat=1;
	else haat=0;
	ans[i]=var;
	}
}

void b(int big)
{
if(big==1) sub(one,two);
else sub(two,one);
}

int main()
{
for(;scanf("%s %s",&one,&two)!=EOF;)
{
int i,start=0,cmp;
int l_one=strlen(one),l_two=strlen(two);

cmp=strcm(one,two,l_one,l_two);
conv(l_one,l_two);
b(cmp);

for(i=0;i<20;i++)
	{
	if(ans[i] > 0 && start==0) start=1;
	if(start==1) printf("%d",ans[i]);
	}
	if(start==0) printf("0");
	printf("\n");
}
return 0;
}

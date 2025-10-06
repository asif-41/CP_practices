//http://acm.timus.ru/problem.aspx?space=1&num=1014

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{

int num,i,j,c,k=0; scanf("%d",&num);
int ara[100000];

if(num==0) printf("10\n");
else if(num<10) printf("%d\n",num);
else	{

for(i=9;i>1;i--)
	{
	if(num % i == 0) { ara[k]=i; k++; num=num/i; i=10; }
	}
//printf("%d\n",k);

if(num > 1) printf("-1\n");
else
	{
	sort(ara,ara+k);

	for(i=0;i<k;i++) printf("%d",ara[i]);
	printf("\n");
	}

}

return 0;
}

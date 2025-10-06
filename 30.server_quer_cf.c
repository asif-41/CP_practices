//http://codeforces.com/contest/644/problem/B

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{
int qu,oa; scanf("%d %d",&qu,&oa);

int i,r,d,v,v1,j,k=0,s=0,p=0;

long long int a,b,qa[oa+1],pr[qu];

for(i=0;i<=oa;i++) qa[i]=0;

for(i=0;i<qu;i++)
     {
     scanf("%lld %lld",&a,&b);

     d=s;

     for(j=d;j<= oa+d;j++)
     	{ v=j % (oa+1);

     	if(a>=qa[v] && qa[v]!=0)
     		{
     		k--; qa[v]=0; s++;
     		}
     	else break;
     	}

     if(s>oa) s=s % (oa+1);


     if(k==oa+1) pr[i]=-1;
     else
     	{
     	if(s+k==0)
     		{
     		if(qa[oa]==0) qa[0]=a+b;
     		else qa[0]=qa[oa]+b;

     		pr[i]=qa[0];

     		}
     	else if(s+k>oa)
     		{
     		v=(s+k) % (oa+1);
     		if(v==0) qa[0]=qa[oa]+b;
     		else qa[v]=qa[v-1]+b;

     		pr[i]=qa[v];

     		}
     	else
     		{
     		if(qa[s+k-1]>0 ) qa[s+k]=b+qa[s+k-1];
     		else qa[s+k]=a+b;
     		pr[i]=qa[s+k];

     		}
     	k++;
     	}
     //printf("%d %d %lld %lld\n",s,k,pr[i],qa[0]);

     }

for(i=0;i<qu;i++)
	{
		printf("%lld",pr[i]);

return 0;
}

//http://codeforces.com/contest/798/problem/B
#include <stdio.h>
#include <string.h>
#include <algorithm>
using namespace std;

int cmp(char var[],char fixed[],int len);
int stcmp(char var[],int strt,int en,char fix[]);

int main()
{
//freopen("input.txt","r",stdin);

int n; scanf("%d",&n);
char str[52][52];
int len,cn[n],ki,kj,i,j;

for(i=0;i<n;i++)
    {
    scanf("%s",&str[i]); cn[i]=0;
    }
len=strlen(str[0]);

for(i=0;i<n;i++)
    {
    for(j=i+1;j<n;j++)
        {
        //compare these two
        ki=cmp(str[j],str[i],len);
        kj=cmp(str[i],str[j],len);


        cn[i]=cn[i]+ki;
        cn[j]=cn[j]+kj;

        if(ki==-1) { printf("-1\n"); return 0; }
        //printf("%d==>%d == %d\n",j,i,ki);
        //printf("%d==>%d == %d\n",i,j,kj);
        }
    }
//for(i=0;i<n;i++) printf("%d ",cn[i]);
int min=100000000000;
for(i=0;i<n;i++)
    {
    if(cn[i]<min) min=cn[i];
    }
printf("%d\n",min);
return 0;
}

int cmp(char str[],char fixed[],int len)
{
int i,k,s,e,p,x;
k=0; s=0; e=len; p=(2*e)+5; x=-1;
char var[512];

for(i=0;i<len;i++) var[i]=str[i];
for(i=0;i<p;i++)
    {
    if(stcmp(var,s,e,fixed)==0) { x=k; break; }
    else
        {
        s++; e++; k++; var[e-1]=var[s-1];
        }
    }
return x;
}
int stcmp(char var[],int strt,int en,char fix[])
{
int i,j,k=0;
for(i=strt,j=0;i<en;i++,j++)
    {
    if(var[i]!=fix[j]) { k=1; break; }
    }
return k;
}
